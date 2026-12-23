//Reads an array of n real numbers and displays the sum of its elements.
#include <stdio.h>
int main() 
{
    int n,i;
    float sum;
    
    printf("Give the array's size \n");
    scanf("%d",&n);
    float T[n];
     for (i = 0; i < n; i++) 
    {
        printf("Give me element %d:\n", i + 1);
        scanf("%f", &T[i]);
    }
    sum=0;
    for(i=0;i<n;i++)
    {
            sum=sum+T[i];
    }
    printf("The sum of the elements of the array is:%.2f\n",sum);
}
