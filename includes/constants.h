#ifndef CONSTANTS_H
#define CONSTANTS_H

#define HEIGHT 600
#define WIDTH 900
#define HEIGHT 600
#define WIDTH 900
#define LINE_WIDTH 1
#define CELL_SIZE 40
#define ROWS (HEIGHT/CELL_SIZE)
#define COLS (WIDTH/CELL_SIZE)
#define GRID_COLOR 0xf1f1f1
#define SNAKE_COLOR 0x00f100
#define APPLE_COLOR 0xf10000

#define SNAKE(x,y) fill_cell(pSurface, x, y, SNAKE_COLOR)
#define DRAW_GRID draw_grid(pSurface);
#define APPLE(x,y) fill_cell(pSurface, x, y, APPLE_COLOR)

#endif
