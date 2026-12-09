#include <stdio.h>

int main(void)
{
    int untereGrenze, obereGrenze;
    printf("Untere Grenze eingeben: ");
    scanf("%d", &untereGrenze);
    //scanf: Funktion zum Einlesen von Benutzereingaben
    printf("Obere Grenze eingeben: ");
    scanf("%d", &obereGrenze);

    if (untereGrenze > obereGrenze)
    {
        printf("Die untere Grenze ist größer als die obere Grenze.\n");
        printf("Wir sind so frei, ihren blödsinn zu korrigieren.\n");
        int temp = untereGrenze;
        untereGrenze = obereGrenze;
        obereGrenze = temp;
    }

    for (int i = untereGrenze; i <= obereGrenze; )
    //Der erste part der am beginn der Schleife ausgeführt wird
    //Der zweite part ist eine Bedingung wenn sie wahr ist dann wird 
    //die Schleife ausgeführt und wenn sie nicht wahr ist wird sie
    //übersprungen
    {
        printf("%d\n", i);
        i++; //i++: Inkrementierung von i um 1
    }

    for ( int i = obereGrenze; i >= untereGrenze; i--)
    {
        printf("%d\n", i);
    }

    return 0;
}