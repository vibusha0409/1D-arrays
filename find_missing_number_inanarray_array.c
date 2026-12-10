#include <stdio.h>

int main() {
int n;
    scanf("%d",&n);
    int a[n-1];\\here n-1 bcoz for example lets say the original array consist of 5 elements but one number is missing know so there will be only 4 numbers ...........
    int i,j,sum=0;
    for(int i=0;i<n-1;i++)
    {
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n-1;i++)
        {
            sum=sum+a[i];
        }
    int obtainedsum=sum;
    int expectedsum=(n*(n+1))/2;
    int missingsum=expectedsum-obtainedsum;
    
    printf("%d",missingsum);
   
    return 0;
}
