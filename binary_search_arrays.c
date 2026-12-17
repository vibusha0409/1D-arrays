#include <stdio.h>

int main()
{
    int arr[7] = {10,20,30,40,50,60,70};
    int key;
    int low = 0, high = 6;
    int mid, found = 0;

    printf("Enter element to search: ");
    scanf("%d", &key);

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(arr[mid] == key)
        {
            printf("Element found at index %d", mid);
            found = 1;
            break;
        }
        else if(arr[mid] < key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    if(found == 0)
    {
        printf("Element not found");
    }

    return 0;
}

without i++ how is it working? how is it proceeding for next iteration?
How does it reach iteration 2?
Iteration 1:

Initially:
- low = 0
- high = 6
- mid = 3
Since arr[3] = 40 and 40 < 60:
low = mid + 1;


Now low = 4.

What happens next?
1. The if-else finishes.
2. There is no break, so the loop body reaches its end.
3. The while condition is checked again: low <= high.
4. 4 <= 6 is true!
5. The loop starts again. This is iteration 2.
