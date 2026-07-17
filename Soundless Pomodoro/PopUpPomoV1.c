// Version 1 tests the sleep timer, if a program can really execute a piece of code after a certain time

#include <stdio.h>
#include <windows.h>

int main (void)
{

    printf ("Hello \n");

    Sleep (3000); // Sleep timer works in miliseconds, not seconds. 

    printf ("Timer done! \n"); 
}
