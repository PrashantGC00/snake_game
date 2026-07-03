#ifndef APPLE_H
#define APPLE_H

#include <SDL3/SDL.h>

typedef struct Snake Snake;
typedef struct Apple{
  int x;
  int y;
} Apple;

void reset_apple(Apple* pApple, Snake* pSnake);

#endif
