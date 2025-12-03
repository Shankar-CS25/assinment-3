#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <conio.h>

#define WIDTH 20
#define HEIGHT 10

typedef struct {
    int x;
    int y;
    int value;
    int active;
} FallingNumber;

void draw(FallingNumber n, int score, int lives) {
    system("cls"); // for Windows
    // system("clear"); for Linux/Mac

    for (int y = 0; y < HEIGHT; y++) {
        for (int x = 0; x < WIDTH; x++) {
            if (n.active && x == n.x && y == n.y) {
                printf("%d", n.value);
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    printf("\nScore: %d  |  Lives: %d\n", score, lives);
    printf("Press the number before it hits the ground!\n");
}

int main() {
    srand(time(NULL));
    FallingNumber n = { rand() % WIDTH, 0, rand() % 10, 1 };
    int score = 0;
    int lives = 3;
    clock_t lastFall = clock();

    while (lives > 0) {

        // Input
        if (kbhit()) {
            char key = getch();
            if (key >= '0' && key <= '9') {
                int pressed = key - '0';
                if (pressed == n.value && n.active) {
                    score++;
                    n.active = 0; // number removed
                }
            }
        }

        // Create new number if the previous one was caught
        if (!n.active) {
            n.x = rand() % WIDTH;
            n.y = 0;
            n.value = rand() % 10;
            n.active = 1;
        }

        // Update fall speed
        if ((clock() - lastFall) > 400) { // 400 ms per step
            n.y++;
            lastFall = clock();
        }

        // Check if number hit ground
        if (n.y >= HEIGHT) {
            lives--;
            n.active = 0;
        }

        // Draw screen
        draw(n, score, lives);
    }

    system("cls");
    printf("GAME OVER!\nFinal Score: %d\n", score);
    return 0;
}
