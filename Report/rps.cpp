#include <iostream>
#include <stdlib.h>
 
const char ROCK = 'r';
const char PAPER = 'p';
const char SCISSORS = 's';
const char EXIT = 'e';
 
using namespace std;
 
char getComputerOption() {
    srand(time(0));
    int num = rand() % 3 + 1;
 
    if(num==1) {
		return 'r';
	}
    if(num==2) {
		return 'p';
	}
    if(num==3) {
		return 's';
	}
	return 1;
}
 
char getUserOption() {
    char c;
    cout << "Rock, Paper, Scissors!" << endl;
    cout << "Choose one of the following options"  << endl;
    cout << "-----------------------------------"  << endl;
    cout << "(r) for rock " << endl << "(p) for paper" << endl << "(s) for scissors " << endl << "(e) to exit " << endl ;
    cin >> c;
    
    while (c!='r' && c!='p' && c!='s' && c!='e' )
    {
        cout << "Please enter one of the following options only. " << endl;
        cout << "(r) for rock " << endl << "(p) for paper" << endl << "(s) for scissors " << endl << "(e) to exit " << endl ;
        cin >> c;
    }
    return c;
}
 
void showSelectedOption(char option) {
    if (option == 'r') cout << "Rock" << endl;
    if (option == 'p') cout << "Paper" << endl;
    if (option == 's') cout << "Scissors" << endl;
	if (option == 'e') cout << "Exit" << endl;
}
 
void chooseWinner(char uChoice, char cChoice) {
    if (uChoice == ROCK && cChoice == PAPER) {
        cout << "Computer Wins! Paper wraps Rock."<< endl;
    }
    else if (uChoice == PAPER && cChoice == SCISSORS) {
        cout << "Computer Wins! Scissors cuts Paper."<< endl;
        
    }
    else if (uChoice == SCISSORS && cChoice == ROCK) {
        cout << "Computer Wins! Rock smashes Scissors."<< endl;
        
    }
    else if (uChoice == ROCK && cChoice == SCISSORS) {
        cout << "You Win! Rock smashes Scissors."<< endl;
        
    }
    else if (uChoice == PAPER && cChoice == ROCK) {
        cout << "You Win! Paper wraps Rock."<< endl;
        
    }
    else if (uChoice == SCISSORS && cChoice == PAPER) {
        cout << "You Win! Scissors cuts Paper."<< endl;
    }
	else if (uChoice == EXIT) {
        cout << "The game has ended."<< endl;
    }
    else{
        cout << "It was a Tie. Play again?" << endl;
    }
}
	bool a = true;
int main() {
    char uChoice; 
    char cChoice;
    while (uChoice != EXIT) {
		uChoice = getUserOption();
		cout << "Your choice is: "<< endl;
		showSelectedOption(uChoice);
		
		cout << "Computer's choice is: "<< endl;
		cChoice = getComputerOption();
		showSelectedOption(cChoice);
		
		chooseWinner(uChoice, cChoice);
	}
    return 0;
}
