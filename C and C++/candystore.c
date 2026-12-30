#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int x, y, i;
        
        scanf("%d %d", &x, &y);

        int extra;
        int sold;
        
        extra = y - x;
        if(extra > 0)
        {
            sold = x + (extra * 2);
        }
        else
        {
            sold = y;
        }
        printf("%d\n", sold);
    }

}
