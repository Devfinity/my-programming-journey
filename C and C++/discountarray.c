#include <stdio.h>

const char* checkCoupon(int n, int x, int y, int prices[]) {
     int total = 0;
     int i;
     int discounted_price = 0;
     
    for(i = 0; i < n; i++)
    {
        total = total + prices[i];
        
        if(y < prices[i])
        {
            discounted_price += prices[i] - y;   
        }
    }
    discounted_price += x;
    
    if(total > discounted_price)
    {
        return "COUPON";
    }
    else
    {
        return "NO COUPON";
    }
};

int main()
{
    
}
