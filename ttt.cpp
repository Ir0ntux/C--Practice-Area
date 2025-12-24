#include <iostream>
#include <vector>
#include <string>
#include "ttt.hpp"

std::string player1;
std::string player2;
std::string input;
const char gameboard[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
bool game_status = true;
int player_move;

main(){
    greet(player1, player2);
    instructions(input);
    print_board(gameboard);
    while (game_status && input != "q"){
        game_play(player_move);
    }
}