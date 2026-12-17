#include <stdio.h>
#include <windows.h>

int main(void) {
    const char *heart[2][13] = {
        {
            "   **     **   ",
            "  ****   ****  ",
            " ****** ****** ",
            "***************",
            "***************",
            " ************* ",
            "  ***********  ",
            "   *********   ",
            "    *******    ",
            "     *****     ",
            "      ***      ",
            "       *       ",
            "               "
        },
        {
            "  ***       ***  ",
            " *****     ***** ",
            "*******   *******",
            "*****************",
            "*****************",
            " *************** ",
            "  *************  ",
            "   ***********   ",
            "    *********    ",
            "     *******     ",
            "      *****      ",
            "       ***       ",
            "        *        "
        }
    };
    const char *couple[13] = {
        "    Obell     Nanaa   ",
        "       O       O   ",
        "      /|\\     /|\\ ",
        "     / | \\___/ | \\",
        "       |       |   ",
        "      / \\     / \\ ",
        "                   ",
        "                   ",
        "                   ",
        "                   ",
        "                   ",
        "                   ",
        "                   "
    };
    int frame = 0;

    while (1) {
        printf("\x1b[2J\x1b[H");

        for (int line = 0; line < 13; line++) {
            printf("%-20s    %s\n", heart[frame][line], couple[line]);
        }

        printf("\nI Love You So Much More Nanaa Cintaakuuu\n");
        fflush(stdout);
        Sleep(400);
        frame = 1 - frame;
    }

    return 0;
}