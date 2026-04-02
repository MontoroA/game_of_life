#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

//Grillas cuadradas
int default_side_size = 10;
int default_gen_limit = 100;

struct game_map {
    int side;
    int gen;
    bool * grid;
};


struct game_map * create_map(int side){
    struct game_map * new_map = malloc(sizeof(struct game_map));
    new_map->side = side;
    int size = side * side;
    new_map->grid = malloc(side * side * sizeof(bool));
    for(int i = 0; i < size; i++){
        new_map->grid[i] = false;
    }
    new_map->gen = 0;
    return new_map;
}


bool lives_next_gen(struct game_map * map, int x, int y){
    int side = map->side;
    int index = x * side + y;

    int lower_x_bound = x-1;
    int upper_x_bound = x+1;
    int lower_y_bound = y-1;
    int upper_y_bound = y+1;
    if(x == 0){
        lower_x_bound = x;
    }
    if(x == side - 1){
        upper_x_bound = x;
    }
    if(y == 0){
        lower_y_bound = y;
    }
    if(y == side - 1){
        upper_y_bound = y;
    }
    int sum = 0;
    int i;
    int j;
    for(i = lower_x_bound ; i <= upper_x_bound ; i++){
        for(j = lower_y_bound ; j <= upper_y_bound ; j++){
            if(i!=x || j!=y){
                int neighbor_index = i * side + j;
                if(map->grid[neighbor_index]){
                    sum++;
                }
                if(sum > 3){
                    return false;
                }
            }
        }
    }
    int is_alive = map->grid[index];
    return (!is_alive && sum == 3) || (is_alive && (sum == 2 || sum == 3));
}


void next_gen(struct game_map * old_map, struct game_map * new_map){
    int i;
    int j;
    int side = old_map->side;
    for(i = 0 ; i < side ; i++){
        for(j = 0 ; j < side ; j++){
            int index = i * side + j;
            new_map->grid[index] = lives_next_gen(old_map, i, j);
        }
    }
    new_map->gen = old_map->gen + 1;
}

void print_map(struct game_map * map){
    printf("\n\n");
    printf("Generacion %d\n", map->gen);
    int side = map->side;
    int i;
    int j;
    for(i = 0 ; i < side ; i++){
        for(j = 0 ; j < side ; j++){
            int index = i * side + j;
            if(map->grid[index]){
                printf("X");
            } else {
                printf(".");
            }
        }
        printf("\n");
    }
}

void generator(struct game_map * map){
    int side = map->side;
    int i = side / 2;
    int j = side / 2;
    map->grid[i * side + j + 1] = true;
    map->grid[(i + 1) * side + j + 2] = true;
    map->grid[(i + 2) * side + j] = true;
    map->grid[(i + 2) * side + j + 1] = true;
    map->grid[(i + 2) * side + j + 2] = true;
}


int main(){
    struct game_map * main_map = create_map(default_side_size);
    struct game_map * updated_map = create_map(default_side_size);
    generator(main_map);
    printf("%d %d", main_map->gen, default_gen_limit);
    while(main_map->gen < default_gen_limit){
        next_gen(main_map, updated_map);
        struct game_map * freed_map = main_map;
        main_map = updated_map;
        updated_map = freed_map;
        print_map(main_map);
    }
    return 0;
}