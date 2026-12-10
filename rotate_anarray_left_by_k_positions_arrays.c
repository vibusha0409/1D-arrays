
#include <stdio.h>

int main() {
int n;
    scanf("%d",&n);
    int a[n];
    int i;
    
for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
  int k=2;
           for(int i=k;i<n;i++)
               {
                   printf("%d",a[i]);
               }
    for(int i=0;i<k;i++)
        {
            printf("%d",a[i]);
        }
       
   
    return 0;
}
