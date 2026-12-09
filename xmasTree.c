#include <stdio.h>

int main(void)
{
     int tree_height = 5;

    for (int row = 0; row < tree_height; row++) {
        for (int space = 0; space < tree_height - row - 1; space++)
        //Die erste Schleife gibt die leerzeichen aus
        {
            printf(" ");
        }
        for (int x = 0; x < row * 2 + 1; x++)
        //Die zweite Schleife gibt die x aus
        {
            printf("x");
        }
        printf("\n");
    }

    for (int space = 0; space < tree_height - 2; space++)
    //Die dritte Schleife gibt den stamm aus
    {
        printf(" ");
    }
    puts("xxx");

    return 0;
}