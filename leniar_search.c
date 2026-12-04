#include<stdio.h>
#define MAX 100
int main()
{
    int a[MAX];
    int size, key;
    do{
        printf("Enter size (0-%d): ",MAX);
        scanf("%d",&size);
    }while(size < 1 || size > MAX); 
    printf("Enter %d elements: ", size);
    for(int i=0; i < size; i++)
        scanf("%d",&a[i]);

    printf("Enter key: ");
    scanf("%d",&key);
    
    for(int i=0; i < size; i++)
    {
        if(a[i]==key)
        {
            printf("Value found!\n");
            return 0;
        }
    }
    printf("Value not found!\n");
    return -1;
}

