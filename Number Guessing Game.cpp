#include <iostream>
#include <cstdlib> // Needed for rand() and srand()
#include <ctime>   // Needed for time()

using namespace std;

int game() {

    int guess; // Variable to store the user's guess

      srand(time(0)); // Changes seed for rand() each time the program is run
    int number = rand() % 100 + 1; // Random number between 1 and 100

    cout << "Welcome, Guess a number between 1 and 100!" << std::endl; // Begins the Guessing Game
    cout << "Enter your guess: "; //Prompt the user to enter their guess
    cin >> guess; // Get the user's guess
    while (guess < 1 || guess > 100) { // Check if the guess is valid
        cout << "Invalid Number! Please enter a number between 1 and 100." << std::endl; // Let user know the guess is invalid
        cout << "Enter your guess: "; // Prompt the user to enter their guess again
        cin >> guess; // Get Users new guess
    } 
    while (guess != number){ // While the guess is not equal to the number, continue to prompt the user for a new guess
        if (guess < number) { // Check if the guess is too low
            cout << "Guess was too Low! Try again: \n";
            cout << "Enter your guess: ";
            cin >> guess;
        }
        else if (guess > number) { // Check if the guess is too high
            cout << "Guess was too High! Try again: \n";
            cout << "Enter your guess: ";
            cin >> guess;
        }
    }
    
    cout << "Congratulations! You guessed the correct number: " << number << std::endl; // Let the user know they guessed the correct number
    return 0; // Return 0 to indicate successful completion of the game
}

int main() {
    game(); // Call the game function to start the guessing game
    return 0; // Return 0 to indicate successful completion of the program
}
