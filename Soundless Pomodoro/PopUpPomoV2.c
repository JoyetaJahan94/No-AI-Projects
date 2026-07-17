// Version 2 takes user input (for the sake of simplicity we assume it is in minutes)
// Turns the minute into seconds then uses the sleep timer to make the program work like clock
// Since sleep timer works in miliseconds we add the seconds by 1000

#include <stdio.h>
#include <windows.h>

long long int take_user_input ();

int main (void)
{
    long long int input = take_user_input (); 

    long long int seconds = (input * 60); // turn the minutes int seconds 

    printf ("Hello \n");

    Sleep (seconds * 1000); // Sleep timer works in miliseconds, not seconds. 

    printf ("Timer done! \n"); 
}


long long int take_user_input ()
{
    printf ("Enter Minutes: ");

    long long i = 0 ;
    
    scanf ("%lld", &i);

    return i; 
}