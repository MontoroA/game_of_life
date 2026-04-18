#ifndef UTILS
#define UTILS

#include <stdbool.h>

extern const int default_side_size;
extern const int default_gen_limit;
extern const int paralelizable_threshold;
extern const int number_threads;

struct game_map {
    int side;
    int gen;
    bool * grid;
};

void generator(struct game_map * map);

#endif