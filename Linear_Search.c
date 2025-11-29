#include<stdio.h>
int main(){
   int arr[50];
   int n,i,j;
   printf("Enter the no of elements you want to insert:");
   scanf("%d", &n);
   for(int i =0; i<n;i++){
    printf("Enter the element on index no %d :",i);
    scanf("%d", &arr[i]);
    }

    int key;
    printf("Enter the element you want to search :");
    scanf("%d",&key);

    for( j =0; j<n;j++){
    if(arr[j]==key){ 
        printf("Element is found at index no %d", j);
        break;
    }
    }
    if(j==n) printf("Element is not found in the given list");
}