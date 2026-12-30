//Winter is Coming

// Chef feels comfortable depending on the temperature and whether or not he is wearing a jacket.

//     Chef feels comfortable without a jacket if and only if the temperature is greater than or equal to AA.
//     Chef feels comfortable with a jacket if and only if the temperature is less than or equal to BB.
//     It is guaranteed that A≤BA≤B.
//     Chef is not wearing a jacket initially.

// You are given the temperature TiTi​ for the next NN days.
// Chef can choose to wear or remove his jacket any number of times, but each time he puts on the jacket is counted as one action.

// Find the minimum number of times Chef needs to wear a jacket so that he feels comfortable on all NN days.
// Input Format

//     The first line contains a single integer TT, denoting the number of test cases.
//     For each test case:
//     The first line contains three space-separated integers NN, AA, and BB.
//     The second line contains NN space-separated integers T1,T2,…,TNT1​,T2​,…,TN​, where TiTi​ is the temperature on the ii-th day.

// Output Format

// For each test case, output a single integer — the minimum number of times Chef needs to wear a jacket.
// Constraints

//     1≤T≤1041≤T≤104
//     1≤N≤1001≤N≤100
//     1≤Ti≤501≤Ti​≤50
//     1≤A≤B≤501≤A≤B≤50








#include <stdio.h>
#include <stdbool.h>

int main() {
	int t;
	
	printf("Number of testcases: ");
	scanf("%d", &t);

	while(t > 0)
	{
	    t--;
	    int n,a,b,i;
	    
		printf("Enter number of days, a and b temperature: ");
	    scanf("%d %d %d", &n, &a, &b);
	    
	    int temp[n];

		printf("Temperature on following days: ");
	    for(i = 0; i < n; i++)
	    {
	        scanf("%d", &temp[i]);
	    }
	    int counter = 0;
	    bool jacket = false;
	    
	    for(i = 0; i < n; i++)
	    {
            if(a > temp[i])
	        {
	            if(jacket == true)
	            {
	                continue;
	            }
	            jacket = true;
	            counter++;
	        }
	        if(temp[i] > b)
	        {
	            jacket = false;
	        }
	    }
	    printf("%d\n", counter);
	}

}

