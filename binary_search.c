#include<stdio.h>
void sort(int *a, int len);
#define MAX 100
int main()
{
    int a[MAX];
    int size,key,start,end,mid;
    
    do{
        printf("Enter size (1-%d)",MAX);
        scanf("%d",&size);

    }while(size > MAX || size < 1);   


 
    printf("Enter %d elements: ",size);
    for(int i=0; i < size; i++)
        scanf("%d",&a[i]);
    
     sort(a,size);
    //merge sort
    printf("Enter the key: ");
    scanf("%d",&key);
    start=0;
    end=size-1;
    while(start <= end)
    {
        mid = (start+end)/2;
        if(a[mid]==key){
            printf("Value found\n");
            return 0;
        }
        else if(key < a[mid]){
            end=mid-1;
        }
        else if(key > a[mid]){
            start=mid+1;
        }
    }
    printf("Value not found!\n");
    return 0; 
}

void sort(int *a, int len){
    int min, tmp;
    for(int i=0; i < len; i++){
        min=i;
        for(int j=i; j < len; j++){
            if(a[min] > a[j])
                min=j;
        }
        tmp=a[i];
        a[i]=a[min];
        a[min]=tmp;
    }
}



