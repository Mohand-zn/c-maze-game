
#include <stdio.h>
#include <ctype.h>

#define ROWS 11
#define COLS 21

char maze[ROWS][COLS + 1] = {
    "#####################",
    "#S      #           #",
    "####### # ##### ### #",
    "#       #     #     #",
    "# ##### ##### # ### #",
    "#     #       #   # #",
    "### # ########### # #",
    "#   #       #     # #",
    "# ####### # # ##### #",
    "#         #       E #",
    "#####################"
};

void displayMaze(void);
void findPlayer(int *row, int *col);
int isValidMove(int row, int col);
int playGame(void);

int main(void)
{
    printf("=== C MAZE GAME ===\n\n");

    playGame();

    return 0;
}

void displayMaze(void)
{
    for (int i = 0; i < ROWS; i++) {
        printf("%s\n", maze[i]);
    }
}

void findPlayer(int *row, int *col)
{
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            if (maze[i][j] == 'S') {
                *row = i;
                *col = j;
                return;
            }
        }
    }
}

int isValidMove(int row, int col)
{
    if (row < 0 || row >= ROWS ||
        col < 0 || col >= COLS) {
        return 0;
    }

    return maze[row][col] != '#';
}

int playGame(void)
{
    int playerRow = 0;
    int playerCol = 0;
    int moves = 0;
    char command;

    findPlayer(&playerRow, &playerCol);
    maze[playerRow][playerCol] = '@';

    while (1) {
        printf("\n");
        displayMaze();

        printf("\nMoves: %d\n", moves);
        printf("Move (W/A/S/D) or X to quit: ");

        if (scanf(" %c", &command) != 1) {
            break;
        }

        command = (char)toupper((unsigned char)command);

        if (command == 'X') {
            printf("Game ended.\n");
            break;
        }

        int newRow = playerRow;
        int newCol = playerCol;

        switch (command) {
            case 'W':
                newRow--;
                break;
            case 'S':
                newRow++;
                break;
            case 'A':
                newCol--;
                break;
            case 'D':
                newCol++;
                break;
            default:
                printf("Invalid command.\n");
                continue;
        }

        if (!isValidMove(newRow, newCol)) {
            printf("You cannot move there!\n");
            continue;
        }

        if (maze[newRow][newCol] == 'E') {
            maze[playerRow][playerCol] = ' ';
            maze[newRow][newCol] = '@';

            moves++;

            displayMaze();

            printf("\nCongratulations! You found the exit!\n");
            printf("Total moves: %d\n", moves);
            return 1;
        }

        maze[playerRow][playerCol] = ' ';
        playerRow = newRow;
        playerCol = newCol;
        maze[playerRow][playerCol] = '@';

        moves++;
    }

    return 0;
}
