#ifndef SNAKE_H
#define SNAKE_H

#include <SDL3/SDL.h>

typedef struct Snake {
  int x;
  int y;

  struct Snake *pNext;
} Snake;

typedef enum {
  UP,
  DOWN,
  LEFT,
  RIGHT,
  NONE
} Direction;

void fill_cell(SDL_Surface* pSurface, int x, int y, Uint32 color);
void draw_snake(SDL_Surface* pSurface, Snake* pSnake);
void move_snake(Snake* head, Direction* pDirection, void (*onDeath)(void));
void feed_snake(Snake* pSbnake);
void free_snake(Snake *head);

#endif
