#include <stdio.h>

void greet()
{
     printf("hello how are you");
}

void display_rank(int rank)
{
    printf("\nYour rank is %d", rank);
}
int get_twice(int number)
{
    return 2*number;
}

int main() {

    int twice;
    greet();
    display_rank(2);
    display_rank(3);
    twice= get_twice(5);
    printf("\nTwice of 5 is : ",twice);
    return 0;
}
