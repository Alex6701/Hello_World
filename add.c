//compile with: gcc -o add.exe add.c
//gcc: GNU C Compiler
//-o: option to specify the output file name
//add.exe: name of the output file
//add.c: name of the source file
//execute with: ./add.exe
#include <stdio.h>

int main(void)
//main: Einstiegspunkt des Programms
{
	int x,y;
	float z;
	printf("x eingeben: ");
	scanf("%d", &x);
	printf("y eingeben: ");
	scanf("%d", &y);
	printf("x=:%d\n",x);
	printf("y=:%d\n",y);
	printf("x+y = %d\n", x + y);
	printf("x-y = %d\n", x - y);
	printf("x*y = %d\n", x * y);
	printf("x/y = %d\n", x / y);
	printf("x mod y = %d\n", x % y);
	//%d: platzhalter für eine ganze Zahl
	//%f: platzhalter für eine Gleitkommazahl
	z=x*1.0/y;
	printf("x/y = %f\n", z);
	
	return 0;
}
