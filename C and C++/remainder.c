#include <stdio.h>

int main() {
	int t;
	
	scanf("%d", &t);
	
	while(t > 0)
	{
	    t--;
	    int a,b;
	    int remainder;
	    
	    scanf("%d %d", &a, &b);
	    
	    remainder = a % b;
	    
	    printf("%d\n", remainder);
	}
    return 0;
}

