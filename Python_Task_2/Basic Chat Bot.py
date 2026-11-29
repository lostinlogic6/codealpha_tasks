def chat_bot(message):
    if message=="hello" or message=="hi":
        print("Bot: Hi!")
    elif message=="how are you":
        print("I am fine. How are you?")
    elif message=="i am good" or message=="i am fine" or message=="good":
        print("Glad to hear that")
    elif message=="what is your name" or message=="what's your name":
        print("I am Python Bot")
    elif message=="bye":
        print("Goodbye! Have a nice day")
    elif message=="good morning":
        print("Good morning!")
    elif message=="what can you do":
        print("I can respond to predefined messages")
    elif message=="okay":
        print("What can i help you with")
    elif message=="thank you":
        print("You're welcome!")
    elif message=="what is python":
        print("Python is a programming language")
    elif message=="good night":
        print("Good night!")
    elif message=="who created you":
        print("I was created by Maryam!")
    elif message=="are you a human" or message=="are you human":
        print("No! I am a bot created to assist you")
    else:
        print("Sorry! I don't understand that")

message=""
while True:
    message=input("You:").lower().strip()
    message=message.replace("?","").replace("!","")
    chat_bot(message)
    if message=="bye":
        break
       
    
    
        

