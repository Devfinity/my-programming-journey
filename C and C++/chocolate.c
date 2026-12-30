#include <stdio.h>

int main() {
    int t;

    printf("Number of testcases: ");
    scanf("%d", &t);

    while (t--) {
        int x, y, z;
        int money;
        int chocolate;
        
        printf("Enter number of 5 and 10 ruppee coins and cost of each chocolate: ");
        scanf("%d %d %d", &x, &y, &z);
        
        money = (x * 5) + (y * 10);
        chocolate = money / z;
        
        printf("%d\n", chocolate);
    }

}
