#include <iostream>
#include <ctime>
#include <cstdlib>

enum class RPS { Rock, Paper, Scissors, Exit}; //enum class is a better way to define enumerations in C++ and it avoids name conflicts

RPS getComputerChoice(){ //this function gets the computer's choice
    int random = rand() % 3 + 1; // a random number between 1 and 3
    return random == 1 ? RPS::Rock : (random == 2 ? RPS::Paper : RPS::Scissors); //this line returns the corresponding RPS value based on the random number
}

RPS getUserChoice(){ //this function gets the user's choice and actually same with userChoice
    int choice;
    std::cout << "Enter your choice (0: Rock, 1: Paper, 2: Scissors or 'q' to quit): ";
    std::cin >> choice;
    return choice == 0 ? RPS::Rock : (choice == 1 ? RPS::Paper : (choice == 2 ? RPS::Scissors : RPS::Exit)); //this line returns the corresponding RPS value based on user input
}

void determineWinner(RPS user, RPS computer){ //this function determines the winner as it name suggests
    if(user == computer){ //this function compares user and computer choices
        std::cout << "It's a tie!\n"; 
        }else if((user == RPS::Rock && computer == RPS::Scissors) || //the 23-27 lines check all winning conditions. The 'for' loop is shorter than multiple 'if' statements or 'switch' cases in that code.
                 (user == RPS::Paper && computer == RPS::Rock) ||
                 (user == RPS::Scissors && computer == RPS::Paper)){
                    std::cout << "You win!\n";
                    }else{
                        std::cout << "Computer wins!\n";
                 }
    }

void showChoice(RPS choice){ //this function shows the choice made by user or computer
    switch(choice){
        case RPS::Rock:
            std::cout << "Rock\n";
            break;
        case RPS::Paper:
            std::cout << "Paper\n";
            break;
        case RPS::Scissors:
            std::cout << "Scissors\n";
            break;
        default:
            break;
    }
}

int main(){ 
    RPS computerChoice = getComputerChoice(); //we assign the RPS value returned by getComputerChoice to computerChoice
    RPS userChoice = getUserChoice(); //we assign the RPS value returned by getUserChoice to userChoice
    determineWinner(userChoice, computerChoice); //we call determineWinner to decide the winner
    std::cout << "You chose: ";
    showChoice(userChoice);
    std::cout << "Computer chose: ";
    showChoice(computerChoice);
    return 0;
}