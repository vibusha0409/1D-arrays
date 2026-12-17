#include <stdio.h>

int main()
{
    int arr[5] = {10, 25, 30, 45, 50};
    int key, found = 0;

    printf("Enter element to search: ");
    scanf("%d", &key);

    for(int i = 0; i < 5; i++)
    {
        if(arr[i] == key)
        {
            printf("Element found at index %d", i);
            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        printf("Element not found");
    }

    return 0;
}
