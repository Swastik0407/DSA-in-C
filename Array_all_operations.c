#include<stdio.h>
void search (int arr[], int n){
     int key, i;
     printf("Enter the elements you want to search:");
     scanf("%d", & key);
     for ( i = 0; i < n; i++){
        if(key== arr[i]){ 
            printf("Element is found at index no %d", i);
            break;
        }
    }
     if(i==n) printf("Element is not found in the array!!");

}
void insertElement(int arr[],int item, int pos, int n){
    for(int i= pos-1;i<n;i++){
        arr[i]=arr[i+1];
    }
    arr[pos]=item;
    n++;
    


}
int main(){
    int arr[50];
    int n;
    printf("Enter the no of elements you want to enter :");
    scanf("%d", &n);
    for(int i=0;i<n;i++){
        printf("enter element at index no %d : ",i);
        scanf("%d", &arr[i]);
    }
    int choice; 
    printf(" Press 1 to search, 2 to insert element....");
    scanf("%d", & choice);
    switch(choice){
        case 1 : search(arr,n);
                break;  
        case 2: {
            int item,pos;
            printf("Enter the element you want to insert along with the position:");
            scanf("%d %d", &item, &pos);
            insertElement(arr,item,pos,n);
        }         
    }
}