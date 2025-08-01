#include<stdio.h>
int main()
{
    int a[10],i,pos,num,size;
    printf("enter size of the array : \n");
    scanf("%d",&size);
    printf("enter the elements of the array : \n");
    for(i=0;i<size;i++){
        scanf("%d",&a[i]);
    }
    printf("printing the elements in the array below \n");
    for(i=0;i<size;i++)
    {
        printf("%d ",a[i]);
    }
    printf("\n");
    printf("enter the new number you want to insert in the existing array : \n");
    scanf("%d",&num);
    printf("enter the postion you want to insert the number : \n");
    scanf("%d",&pos);
    for(i=size-1;i>=pos-1;i--){
        a[i+1] = a[i];
    }
    a[pos - 1] = num;
    size++;
    printf("printing the new elements in the array : \n");
    for(i=0;i<size;i++){
        printf("%d ",a[i]);
    }
    return 0;
}
