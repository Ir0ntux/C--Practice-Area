#include <iostream>
#include <vector>
#include <string>


void greet(std::string player1, std::string player2){
    std::cout << "Welcome to Tic Tac Toe\n";
    std::cout << "To win you need to get three in a row!\n";
    std::cout << "Enter player one name: \n";
    std::cin >> player1;
    std::cout << player1 << " you are X.\n";
    std::cout << "Enter player two name: \n";
    std::cin >> player2;
    std::cout << player2 << " you are O. \n";
    std::cout << player1 << " Vs " << player2 << "\n";
    std::cout << player1 << " goes first\n";
}

void player_turn(std::string input){
    std::cout << "Enter your move: \n";
    std::cin >> input;
}