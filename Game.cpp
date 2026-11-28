#include "Game.h"

Game::Game()
:state_(0)
{
}

bool Game::state()
{
    return state_;
}

void Game::startGame()
{
    srand(time(0));
    displayGrid();
    while(state_ == 0){
        grid_.changeTab();
        std::cout << "after" << std::endl;
        displayGrid();
    }
}

void Game::displayGrid() const{
    for (int i = 0; i < grid_.numberCase() ; i++ ) {
        std::cout << grid_.tab(i) << " | ";
        if(i%4 == 3){
            std::cout << std::endl;
        }
    }
}
