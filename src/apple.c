#include "apple.h"
#include "constants.h"
#include "snake.h"

void reset_apple(Apple *pApple, Snake *pSnake){
    while (1) {
        pApple->x = rand() % COLS;
        pApple->y = rand() % ROWS;

        Snake *current = pSnake;
        int collision = 0;

        while (current != NULL) {
            if (current->x == pApple->x &&
                current->y == pApple->y) {
                collision = 1;
                break;
            }

            current = current->pNext;
        }

        if (!collision)
            break;
    }
}
