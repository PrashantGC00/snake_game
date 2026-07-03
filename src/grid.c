#include "grid.h"
#include "constants.h"

void draw_grid(SDL_Surface* pSurface){
  SDL_Rect line = { 0, 0, WIDTH, LINE_WIDTH };
  for(line.y = 0; line.y < ROWS*CELL_SIZE; line.y += CELL_SIZE){
    SDL_FillSurfaceRect(pSurface, &line, GRID_COLOR);
  }

  SDL_Rect col = { 0, 0, LINE_WIDTH, HEIGHT };
  for(col.x = 0; col.x < COLS*CELL_SIZE; col.x += CELL_SIZE){
    SDL_FillSurfaceRect(pSurface, &col, GRID_COLOR);
  }
}
