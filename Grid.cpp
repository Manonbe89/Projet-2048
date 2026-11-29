#include "Grid.h"
#include <random>

Grid::Grid()
:tab_(16, Tile(0)), number_case_(16) {
    randTile();
    randTile();
}

int Grid::numberCase() const
{
    return number_case_;
}

int Grid::tab(int i) const
{
    return tab_[i].Value();
}

void Grid::changeTab()
{
    int key = getch();     //pas besoin de mettre entrée 
    if (key == 224){
        key = getch();
        
        if (key == 72){                                         //vers le haut
            for (int i = 15; i > 3; i--){
                mergeTiles(i, -4);
            }
        }
        else if (key == 80){                                     //vers le bas
            for (int i = 0; i < 12; i++){
                mergeTiles(i, 4);
            }
        }
        else if (key == 75){                                      //vers la gauche
            for (int i = 15; i >= 0; i--){
                if(i != 0 && i != 4 && i != 8 && i != 12)
                    mergeTiles(i, -1);
            }
        }
        else if (key == 77){                                      //vers la droite
            for (int i = 0; i < number_case_; i++){
                if(i != 3 && i != 7 && i != 11 && i != 15)
                    mergeTiles(i, 1);
            }
        }
        randTile();
    }  
}

void Grid::mergeTiles(int i, int other)
{
    Tile tile0(0);
    if(tab_[i + other].Value() == 0){
        tab_[i + other] = tab_[i];
        tab_[i] = tile0;
    }
    else if(tab_[i + other].Value() == tab_[i].Value()){
        tab_[i + other] = tab_[i].Value()*2;
        tab_[i] = tile0;
    }
}

void Grid::randTile()
{
    int rand_pos = rand() %16;
    while (tab_[rand_pos].Value() != 0){
        rand_pos = rand() %16;
    }
    int rand_num = rand() %4 + 2;
    while(rand_num != 2 && rand_num != 4){
        rand_num = rand() %4 + 2;
    }
    Tile tile(rand_num);
    tab_[rand_pos] = tile;
}
