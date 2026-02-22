// Number Guessing Game

#include <iostream>
#include <cmath>
using namespace std;

int main(){
    srand(time(NULL)); // gives us different random numbers each run
    int randNum = (rand() % 100) + 1; // rand()%100 => Random number between 0-99 and by adding 1 the range will be [1,100]  
    int guess, tries = 0; // guess: The number which user will enter
                          // tries: Total no of tries which will increase with no of guesses by user

    cout << "********** NUMBER GUESSING GAME **********\n"; // Just a cool looking title 

    do{
        cout << "Enter a number between 1-100: ";
        cin >> guess;
        tries++;

        if(guess > randNum) cout << "Too High!\n"; // Just like a small hint to user

        else if(guess < randNum) cout << "Too Low!\n"; // Again, just a small hint
 
        else cout << "CORRECT!\n" << "No. of tries: " << tries; // Game ends and 'no of tries' will appear to user

    }while(randNum != guess); // Loop runs till random number is not equal to guessed number

    cout << '\n' << "******************************************"; // Ending the game
    return 0;
}