#include "snake.h"
#include "constants.h"

void fill_cell(SDL_Surface* pSurface, int x, int y, Uint32 color){
  SDL_Rect rectangle = { x*CELL_SIZE, y*CELL_SIZE, CELL_SIZE, CELL_SIZE };

  SDL_FillSurfaceRect(pSurface, &rectangle, color);
}

void draw_snake(SDL_Surface* pSurface, Snake* pSnake){
  SNAKE(pSnake->x, pSnake->y);

  if(pSnake->pNext != NULL){
    draw_snake(pSurface, pSnake->pNext);
  }
}

void move_snake(Snake *head, Direction* pDirection, void (*onDeath)(void)){
    int prevX = head->x;
    int prevY = head->y;

    switch (*pDirection) {
      case RIGHT:
        if (head->x < COLS - 1)
          head->x++;
        else {
          onDeath();
          return;
        }
        break;

      case LEFT:
        if (head->x > 0)
          head->x--;
        else {
          onDeath();
          return;
        }
        break;

      case UP:
        if (head->y > 0)
          head->y--;
        else {
          onDeath();
          return;
        }
        break;

      case DOWN:
        if (head->y < ROWS - 1)
          head->y++;
          else {
          onDeath();
          return;
        }
        break;

      case NONE:
        return;
    }

    int newX = head->x;
    int newY = head->y;

    Snake *current = head->pNext;

    while (current != NULL) {
        if(newX == current->x && newY == current->y){
          onDeath();
          break;
        }

        int tempX = current->x;
        int tempY = current->y;

        current->x = prevX;
        current->y = prevY;

        prevX = tempX;
        prevY = tempY;

        current = current->pNext;
    }
}

void feed_snake(Snake *pSnake){
    Snake *current = pSnake;

    while (current->pNext != NULL) {
        current = current->pNext;
    }

    Snake *newSegment = malloc(sizeof(Snake));
    if (newSegment == NULL)
        return;

    newSegment->x = current->x;
    newSegment->y = current->y;
    newSegment->pNext = NULL;

    current->pNext = newSegment;
}

void free_snake(Snake *head)
{
    Snake *current = head->pNext;

    while (current != NULL) {
        Snake *next = current->pNext;
        free(current);
        current = next;
    }

    head->pNext = NULL;
}
