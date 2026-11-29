#include<iostream>
#include<string>
#include<fstream>
#include<cstdlib>
#include<cctype>
#include<sodium.h>
using namespace std;

string username, password;    // Global Variables
void login();

void registration()
{
	char ch;
	bool validUsername;
	bool usernameExists;
	do
	{
	usernameExists = false;
	cout<<"Enter your Username: ";
	cin>>username;
	validUsername=true;
	
	ifstream check((username + ".txt").c_str());
		if(check.is_open())
	{
		cout<<"Username already exists. Try another username."<<endl;
		usernameExists = true;
	}
	else
	{
	  for(int i=0; i<username.length(); i++)
        {
            ch=username[i];
            
			if(!isalnum(ch) && ch != '.' && ch != '_')   
            {   
    	        cout<<"Username can only contain letters,Numbers, Underscores and dots."<<endl;
    	        validUsername=false;
	        }
        }
	
	    if(username.length() < 4)
	    {
        cout<<"Username must contain at least 4 characters."<<endl;
        }
    }  
    check.close();
    }while(username.length() < 4 || !validUsername || usernameExists);
    
    do
	{
	cout<<"Enter your Password: ";
	cin>>password;
	
	    if(password.length() < 8)
        {
            cout<<"Password must contain at least 8 characters."<<endl;
        }
    
        }while(password.length() < 8);
}

int main()
{
	cout<<"Complete your Registration.\n"<<endl;

	if(sodium_init() < 0)
{
    cout << "Sodium initialization failed.";
    return 1;
}
	registration();
	char hashedPassword[crypto_pwhash_STRBYTES];
	if(crypto_pwhash_str(
    hashedPassword,
    password.c_str(),
    password.length(),
    crypto_pwhash_OPSLIMIT_INTERACTIVE,
    crypto_pwhash_MEMLIMIT_INTERACTIVE
) != 0)
{
    cout << "Password hashing failed.";
    return 1;
}
        ofstream file((username + ".txt").c_str());
    
        if(file.is_open())
        {
    	    file<<username<<endl;
    	    file << hashedPassword << endl;
    	    cout<<"Registration Successful."<<endl;
	    } 
	    else
	        cout<<"Unable to open file."<<endl;
	        
	    file.close();

	cout<<"\nProceed to Login.\n"<<endl;
	login();
	
	system("pause");
	return 0;
}

void login()
{ 
    string username, password;       // Local Variables 
	cout<<"Enter your Username: ";
	cin>>username;
	
	cout<<"Enter your Password: ";
	cin>>password;
	
	string savedUsername, savedPassword;
	
	ifstream file((username + ".txt").c_str());
	
	if(file.is_open())
	{
	file>>savedUsername>>savedPassword;
	
	if(username == savedUsername &&
   crypto_pwhash_str_verify(
       savedPassword.c_str(),
       password.c_str(),
       password.length()
   ) == 0)
	{
		cout<<"Login Successful! Welcome back. "<<endl;
	}
	else
	    cout << "Login Failed! Invalid username or password. "<<endl;
    }
    else
    cout<<"Username not Found. ";
	    
	file.close();
}
