#include <iostream>
#include <vector>
#include <string>
#include "ttt.hpp"

std::string player1;
std::string player2;
std::string input;
bool game_status = true;

main(){
    greet(player1, player2);

    while (game_status){
        player_turn(input);
    }
}