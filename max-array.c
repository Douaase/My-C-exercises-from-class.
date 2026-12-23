//Reads an array of n integers and displays the maximum of its elements.
#include <stdio.h>
int main() 
{
    int n,i,max;
    
    printf("Give the array's size \n");
    scanf("%d",&n);
    int T[n];
    for (i = 0; i < n; i++) 
    {
        printf("Give me the elements %d:\n", i + 1);
        scanf("%d", &T[i]);
    }
    max = T[0];
    for (i = 1; i < n; i++)
        {
        if (max < T[i]) 
        {
            max = T[i];
        }
    }
    printf("The max of the all elements of the array is:%d\n",max);
}
