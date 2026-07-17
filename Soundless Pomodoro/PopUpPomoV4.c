/* In the version 4, the pop up actually shows the timer going on perfectly (with one or multiple minutes) but because it still 
use the \r so it still has the cursor and printing the lines correctly mismatch */

#include <stdio.h>
#include <windows.h>

long long int take_user_input ();
void count_seconds (int s, long long int m); 

int main (void)
{
    long long int input_minutes = take_user_input (); 

    printf ("Timer: %lld Minutes 0 Seconds\r", input_minutes);

    input_minutes = input_minutes - 1; 
    
    while (input_minutes >= 0)
    {
        count_seconds (59, input_minutes); 
        input_minutes--; 
    }

    printf (" \nTimer Done!! "); 

}


long long int take_user_input ()
{
    printf ("Enter Minutes: ");

    long long i = 0 ;
    
    scanf ("%lld", &i);

    return i; 
}

void count_seconds (int s, long long int m) 

/* take 59 as input because if we give 60 then it shows 2 minutes 60 seconds and counts a second extra by the time 
 it goes to 00 */

{

    do
    {
        Sleep (1000);
        printf ("Timer: %lld Minutes %i Seconds\r", m, s);
        s--;
    }
    while (s >= 0); 
    
}