#include <stdio.h>
#include <stdbool.h>

bool check(int nums[], int n)
{
    int i;

    for(i = 1; i < n; i++)
    {
        int currentnum = nums[i - 1];
    
        if(currentnum > nums[i])
        {
          printf("decending\n");  
        }
        if(currentnum < nums[i])
        {
            printf("ascending\n");
        }
        else
        {
            return 0;
        }
    }
    return true;

}

int main()
{
    int x,i;

    printf("Elements in the array: ");
    scanf("%d", &x);

    int y[x];

    printf("Elements: ");
    for(i = 0; i < x; i++)
    {
        scanf("%d", &y[i]);
    }
    printf("%d", check(y, x));
    return 0;
}