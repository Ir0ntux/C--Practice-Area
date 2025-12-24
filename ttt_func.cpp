#include <iostream>
#include <vector>
#include <string>

void greet(std::string player1, std::string player2){
    std::cout << "       Welcome to Tic Tac Toe\n";
    std::cout << "====================================\n" << "\n";
    std::cout << "Enter player one name: \n";
    std::cin >> player1;
    std::cout << player1 << " you are X.\n";
    std::cout << "====================================\n" << "\n";
    std::cout << "Enter player two name: \n";
    std::cin >> player2;
    std::cout << player2 << " you are O. \n";
    std::cout << "====================================\n" << "\n" <<"\n";
    std::cout << player1 << " Vs " << player2 << "\n";
    std::cout << player1 << " goes first\n";
    std::cout << "====================================\n" << "\n";
}

void instructions(std::string input){
    std::cout << "Press 'q' at any time to quit\n" << "\n";
    std::cout << "To win you need to get three in a row!\n";
    std::cout << "====================================\n" << "\n" << "\n";
    std::cout << "Input the number corresponding to the space on the board below to claim your spot!\n";
    std::cout << "====================================\n" << "\n" << "\n" << "\n";
    std::cout << "-1-|-2-|-3-\n";
    std::cout << "-4-|-5-|-6-\n";
    std::cout << "-7-|-8-|-9-\n" << "\n" << "\n";
    std::cout << "Ready to play? y/n: ";
    std::cin >> input;
    if(input == "n"){
        std::exit(EXIT_FAILURE);
    }
}

void print_board(const char gameboard[3][3]){
    std::cout << "\n";
    for(int i = 0; i < 1; i++){
        for(int j = 0; j < 3; j++){
            std::cout << " " << gameboard[i][j] << " ";
            if (j<3) std::cout << "---|---|---\n";
        }
        std::cout << "\n";
    }
}


void game_play(int player_move){
    static int move = 0;
    std::cout << "Enter your move: \n";
    std::cin >> player_move;
    if(move%2==0){
        switch(player_move){
            case 1:
            std::cout << "  -X-|---|---\n";
            std::cout << "  ---|---|---\n";
            std::cout << "  ---|---|---\n";
            move++;
            break;
            case 2:
            std::cout << "  ---|-X-|---\n";
            std::cout << "  ---|---|---\n";
            std::cout << "  ---|---|---\n";
            move++;
            break;
            case 3:
            std::cout << "  ---|---|-X-\n";
            std::cout << "  ---|---|---\n";
            std::cout << "  ---|---|---\n";
            move++;
            break;
            case 4:
            std::cout << "  ---|---|---\n";
            std::cout << "  -X-|---|---\n";
            std::cout << "  ---|---|---\n";
            move++;
            break;
            case 5:
            std::cout << "  ---|---|---\n";
            std::cout << "  ---|-X-|---\n";
            std::cout << "  ---|---|---\n";
            move++;
            break;
            case 6:
            std::cout << "  ---|---|---\n";
            std::cout << "  ---|---|-X-\n";
            std::cout << "  ---|---|---\n";
            move++;
            break;
            case 7:
            std::cout << "  ---|---|---\n";
            std::cout << "  ---|---|---\n";
            std::cout << "  -X-|---|---\n";
            move++;
            break;
            case 8:
            std::cout << "  ---|---|---\n";
            std::cout << "  ---|---|---\n";
            std::cout << "  ---|-X-|---\n";
            move++;
            break;
            case 9:
            std::cout << "  ---|---|---\n";
            std::cout << "  ---|---|---\n";
            std::cout << "  ---|---|-X-\n";
            move++;
            break;
            default:
            std::cout << "Incorrect entry";
            }
        }
        else{
            switch(player_move){
            case 1:
            std::cout << "  -O-|---|---\n";
            std::cout << "  ---|---|---\n";
            std::cout << "  ---|---|---\n";
            move++;
            break;
            case 2:
            std::cout << "  ---|-O-|---\n";
            std::cout << "  ---|---|---\n";
            std::cout << "  ---|---|---\n";
            move++;
            break;
            case 3:
            std::cout << "  ---|---|-O-\n";
            std::cout << "  ---|---|---\n";
            std::cout << "  ---|---|---\n";
            move++;
            break;
            case 4:
            std::cout << "  ---|---|---\n";
            std::cout << "  -O-|---|---\n";
            std::cout << "  ---|---|---\n";
            move++;
            break;
            case 5:
            std::cout << "  ---|---|---\n";
            std::cout << "  ---|-O-|---\n";
            std::cout << "  ---|---|---\n";
            move++;
            break;
            case 6:
            std::cout << "  ---|---|---\n";
            std::cout << "  ---|---|-O-\n";
            std::cout << "  ---|---|---\n";
            move++;
            break;
            case 7:
            std::cout << "  ---|---|---\n";
            std::cout << "  ---|---|---\n";
            std::cout << "  -O-|---|---\n";
            move++;
            break;
            case 8:
            std::cout << "  ---|---|---\n";
            std::cout << "  ---|---|---\n";
            std::cout << "  ---|-O-|---\n";
            move++;
            break;
            case 9:
            std::cout << "  ---|---|---\n";
            std::cout << "  ---|---|---\n";
            std::cout << "  ---|---|-O-\n";
            move++;
            break;
            default:
            std::cout << "Incorrect entry";
            }
        }
}