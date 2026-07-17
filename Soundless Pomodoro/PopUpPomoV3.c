// Version 3 is where the time shows real time (a little bit)

#include <stdio.h>
#include <windows.h>

long long int take_user_input ();

int main (void)
{
    long long int input = take_user_input (); 

    long long int seconds = input * 60; 

    for (; seconds > 0 ; seconds--) // loop as timer
    {
        printf ("Timer: %lld \r", seconds);
        Sleep (1000);
    }

}


long long int take_user_input ()
{
    printf ("Enter Minutes: ");

    long long i = 0 ;
    
    scanf ("%lld", &i);

    return i; 
}