#ifndef DISPLAY
#define DISPLAY
#include "pico/stdlib.h"
#include "ssd1306.h"
#include "board.h"

#define DISPLAY_SDA 6
#define DISPLAY_SCL 7
#define BLOCK_SIZE 8

extern ssd1306_t display;

void init_display_pins();

static inline void clear_display(){
    ssd1306_clear(&display);
}
static inline void flip_display(){
    ssd1306_show(&display);
}
static inline void draw_block(unsigned char x, unsigned char y){
    /* ugly code :( */
    ssd1306_draw_line(&display,y,x,y+BLOCK_SIZE,x);
    ssd1306_draw_line(&display,y,x+BLOCK_SIZE,y+BLOCK_SIZE,x+BLOCK_SIZE);
    ssd1306_draw_line(&display,y,x,y,x+BLOCK_SIZE);
    ssd1306_draw_line(&display,y+BLOCK_SIZE,x,y+BLOCK_SIZE,x+BLOCK_SIZE);
}
static inline void draw_shape(active_shape* render_shape){
    for(unsigned char row = 0; row<6; row++){
        for(unsigned char column = 0; column<6; column++){
            if(render_shape->shape[row][column])
                draw_block((render_shape->x + column-2)*BLOCK_SIZE,(render_shape->y + (row-2)-DANGER_BLOCKS)*BLOCK_SIZE);
        }
    }
}
/* yuck */
static inline void draw_grid(block (*shapes)[BOARD_W*BOARD_H_TOTAL]){

}
#endif
