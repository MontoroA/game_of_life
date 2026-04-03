#include "utils.h"

//Grillas cuadradas
const int default_side_size = 10;
const int default_gen_limit = 100;


void generator_1(struct game_map * map){
    int side = map->side;
    int i = side / 2;
    int j = side / 2;
    map->grid[i * side + j + 1] = true;
    map->grid[(i + 1) * side + j + 2] = true;
    map->grid[(i + 2) * side + j] = true;
    map->grid[(i + 2) * side + j + 1] = true;
    map->grid[(i + 2) * side + j + 2] = true;
    
    map->grid[(i - 2) * side + j + 2] = true;
    map->grid[(i - 3) * side + j + 1] = true;
    map->grid[(i - 4) * side + j + 1] = true;
}

void generator_2(struct game_map * map){
    int side = map->side;
    int i = side / 2;
    int j = side / 2;
    map->grid[i * side + j + 1] = true;
    map->grid[(i + 1) * side + j + 2] = true;
    map->grid[(i + 2) * side + j] = true;
    map->grid[(i + 2) * side + j + 1] = true;
    map->grid[(i + 2) * side + j + 2] = true;
}

void generator_3(struct game_map * map){
    int side = map->side;
    int i = side / 2;
    int j = side / 2;
    map->grid[i * side + j] = true;
    map->grid[i * side + j + 1] = true;
    map->grid[i * side + j + 2] = true;
}

void generator_4(struct game_map * map){
    int side = map->side;
    int i;
    int j;
    for(i = 0 ; i < side ; i++){
        for(j = 0 ; j < side ; j++){
            int index = i * side + j;
            map->grid[index] = (i + j) % 2 == 0;
        }
    }
}

void generator(struct game_map * map){
    generator_3(map);
}
