//find second larget from 3 integers

#include <stdio.h>

int main() {
    int a, b, c, t;
    
    printf("Number of testcases: ");
    scanf("%d", &t);

    while (t > 0) 
    {
        t--;

        printf("Enter values of the 3 integers: ");
        scanf("%d %d %d", &a, &b, &c);

        if ((a > b && a < c) || (a < b && a > c)) 
        {
            printf("%d\n", a);
        }
        else if ((b > a && b < c) || (b < a && b > c)) 
        {
            printf("%d\n", b);
        }
        else 
        {
            printf("%d\n", c);
        }
    }
    return 0;
}