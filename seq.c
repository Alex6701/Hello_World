#include <stdio.h>

int main(void)
{
    int untereGrenze, obereGrenze;
    printf("Untere Grenze eingeben: ");
    scanf("%d", &untereGrenze);
    printf("Obere Grenze eingeben: ");
    scanf("%d", &obereGrenze);

    for (int i = untereGrenze; i <= obereGrenze; i++)
    {
        printf("%d\n", i);
    }

    for ( int i = obereGrenze; i >= untereGrenze; i--)
    {
        printf("%d\n", i);
    }

    return 0;
}