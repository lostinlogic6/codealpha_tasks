#include<iostream>
#include<cstdlib>
using namespace std;
int main()
{
	int courses, i=0, j=1, k=0, sum_ch=0, semesters=0;  // ch = credit hours
	string grade[200];                                  // qp = quality points
	                        
	float grade_points, quality_points=0, gpa=0, total_qp=0, total_ch_all=0;
	float credit_hrs, cgpa=0; 
	  
	cout<<"Enter Number of Courses Taken by the Student: ";
	cin>>courses;
	cout<<"Enter Number of Semesters Completed by the Student: ";
	cin>>semesters;
	while(j<=semesters)
	{
		cout<<"Semester "<<j<<endl;
		
	    while(i<courses)
	    {   
	      	cout<<"Input Grade and Credit Hours of "<<i+1<<" Course: ";
		    cin>>grade[k]>>credit_hrs;
		
		    if(grade[k] == "A")
		        grade_points=4.00;
		
		    else if(grade[k] == "A-")
		        grade_points=3.67;
		
		    else if(grade[k] == "B+")
		        grade_points=3.33;
		
		    else if(grade[k] == "B")
		        grade_points=3.00;
		
		    else if(grade[k] == "B-")
		        grade_points=2.67;
		
		    else if(grade[k] == "C+")
		        grade_points=2.33;
		
		    else if(grade[k] == "C")
		        grade_points=2.00;
		
		    else if(grade[k] == "D")
		        grade_points=1.00;
		
		    else if(grade[k] == "F")
		        grade_points=0.00;
		
	    	else 
	     	{
			    cout<<"Invalid Grade. Try Again."<<endl;
		    	continue;
	     	}
	     	    sum_ch=sum_ch+credit_hrs;
	        	quality_points=quality_points+(credit_hrs*grade_points);
		        i++;
		        k++;
     	}
     	cout<<"\nSemester "<<j<<" Grades:\n";
        for(int x=k-courses; x<k; x++)
        {
            cout<<"Course "<<x-(k-courses)+1<<" Grade: "<<grade[x]<<endl;
        }

        total_qp=total_qp+quality_points;
        total_ch_all=total_ch_all+sum_ch;
	    gpa=quality_points/sum_ch;
	    
	    quality_points=0;    // for next Semester
	    sum_ch=0;            // for next Semester
		i=0;                 // for next Semester
	    j++;
    }
    cgpa=total_qp/total_ch_all;
    
    cout<<"\nYour CGPA is "<<cgpa<<endl;
	
	system("pause");
	return 0;
}



