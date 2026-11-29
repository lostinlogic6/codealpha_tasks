words=["friend","mango","python","queen","national"]
import random
word=random.choice(words)

incorrect=0
guessed_letters = []

while incorrect<6:
   guess=input("\nGuess a letter: ").lower()
   correct_letters=0
   if not guess.isalpha():
    print("Please enter a letter.")
    continue
   if len(guess) != 1:
    print("Please enter only one letter.")
    continue
   if guess in guessed_letters:
       print("You already guessed it")
       continue
   else:
      guessed_letters.append(guess)
   for letter in word:
       if letter in guessed_letters:
          print(letter, end=" ")
          correct_letters+=1
       else:
          print("_", end=" ")

   if guess not in word:
      incorrect+=1
   print("\nIncorrect attempts remaining:", 6 - incorrect)
   if correct_letters==len(word):
         print("\nCongratulations! You Won the Round")
         break

if incorrect>=6:
     print("\nYou Lost! Try again next time.")
     print("\nThe correct word was:", word)
     


   
 

