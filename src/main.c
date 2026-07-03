#include <stdio.h>
#include <SDL3/SDL.h>
#include "grid.h"
#include "snake.h"
#include "apple.h"
#include "constants.h"

Snake snake;
Direction direction;
Apple apple;

void reset_game() {
    free_snake(&snake);
    snake = (Snake){5, 5, NULL};
    direction = NONE;

    reset_apple(&apple, &snake);
}

int main(void){
  if (!SDL_Init(SDL_INIT_VIDEO)) {
    printf("SDL Error: %s\n", SDL_GetError());
    return 1;
  }

  reset_game();

  SDL_Window *window = SDL_CreateWindow("Classic Snake", WIDTH, HEIGHT, 0);
  
  if(!window){
    printf("Window Error: %s\n", SDL_GetError());
    SDL_Quit();
    return 1;
  }
  
  SDL_Surface *pSurface = SDL_GetWindowSurface(window);

  SDL_Rect override_rect = { 0, 0 , WIDTH, HEIGHT };

  int running = 1;
  SDL_Event event;

  while (running) {
    while (SDL_PollEvent(&event)) {
      if(event.type == SDL_EVENT_QUIT){
        running = 0;
      }

      if(event.type == SDL_EVENT_KEY_DOWN){
        if(event.key.key == SDLK_RIGHT){
          direction = RIGHT;
        }

        if(event.key.key == SDLK_LEFT){
          direction = LEFT;
        }

        if(event.key.key == SDLK_UP){
          direction = UP;
        }

        if(event.key.key == SDLK_DOWN){
          direction = DOWN;
        }
      }
    }

    if(snake.x == apple.x && snake.y == apple.y){
      feed_snake(&snake);
      reset_apple(&apple, &snake);
    }

    SDL_FillSurfaceRect(pSurface, &override_rect, 0x000000);
 
    APPLE(apple.x, apple.y);
    move_snake(&snake, &direction, reset_game);
    draw_snake(pSurface, &snake);

    DRAW_GRID;
    SDL_UpdateWindowSurface(window);
    SDL_Delay(100);
  }

  free_snake(&snake);

  SDL_DestroyWindow(window);
  SDL_Quit();
  return 0;
}
