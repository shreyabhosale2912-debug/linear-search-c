#include <stdio.h>
int main()
{
    int arr[] = {1,2,3,1,1,3,4,1,2};
    int n = 9, key, occ;
    int i, count = 0;

    printf("Enter element: ");
    scanf("%d", &key);
    
    printf("Enter occurrence number: ");
    scanf("%d", &occ);
    for(i = 0; i < n; i++)
    {
        if(arr[i] == key)
        {
            count++;
            if(count == occ)
            {
                printf("%d", i);
                return 0;
            }
        }
    }
    printf("-1");
    return 0;
}