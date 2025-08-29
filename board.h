#ifndef BOARD
#define BOARD
#include "pico/time.h"
#define BOARD_H 16
#define BOARD_W 8
/* inactive blocks in this zone will trigger a game over */
#define DANGER_BLOCKS 5
#define BOARD_H_TOTAL BOARD_H+DANGER_BLOCKS

/* most of these functions are pretty self explanitory */
bool board_gravity(struct repeating_timer*);
void shift_shape(char direction);
/* clear full lines while checking for a game over (also limits fps) */
bool run_game();
void setup_board_interupts();

/* its just a fancy bool lol */
typedef bool block;
typedef struct {
    unsigned char x;
    unsigned char y;
    /* some padding around the blocks just in case :) */
    block shape[6][6];
} active_shape;

/* just the board i supose */
extern block block_grid[BOARD_W*BOARD_H_TOTAL];
/* there are 7 blocks each are 3x4 */
extern const block shapes[7][4][3];
extern active_shape player_shape;

static inline void copy_shape_to_active(unsigned char type){
    for(unsigned char row = 0; row<4; row++)
        for(unsigned char column = 0; column<3; column++)
            player_shape.shape[row+1][column+2] = shapes[type][row][column];
}

#endif
