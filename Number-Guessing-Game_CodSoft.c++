#include <iostream>
#include <cstdlib> 
#include <ctime>   

using namespace std;

int main() {
    srand(static_cast<unsigned int>(time(0)));

    int secret_number = (rand() % 100) + 1;
    
    int user_guess = 0;
    int attempts = 0;

    cout << "      WELCOME TO THE GUESSING GAME!      \n";
    
    cout << "I have picked a secret number between 1 and 100.\n";
    cout << "Can you guess what it is?\n\n";

    do {
        cout << "Enter your guess: ";
        
        if (!(cin >> user_guess)) {
            cout << "Invalid input! Please enter a valid number.\n";
            cin.clear();            
            cin.ignore(1000, '\n'); 
            continue;
        }

        attempts++; 

        if (user_guess > secret_number) {
            cout << "Too high! Try a lower number.\n\n";
        } 
        else if (user_guess < secret_number) {
            cout << "Too low! Try a higher number.\n\n";
        } 
        else {
            cout << "\n🎉 CONGRATULATIONS! You guessed it right!\n";
            cout << "The secret number was: " << secret_number << "\n";
            cout << "It took you " << attempts << " attempts to win.\n";
        }

    } while (user_guess != secret_number);

    cout << "=========================================\n";
    cout << "Thanks for playing! Have a great day!\n";
    
    return 0;
}