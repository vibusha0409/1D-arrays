#include <stdio.h>

int main() {
int n;
    scanf("%d",&n);
    int a[n];
    int i;
    int k;

    
for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    scanf("%d",&k);
  
           for(int i=n-k;i<n;i++)
               {
                   printf("%d",a[i]);
               }
    for(int i=0;i<=k;i++)
        {
            printf("%d",a[i]);
        }
       
   
    return 0;
}
