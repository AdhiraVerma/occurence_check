#include<stdio.h>
int main(){
    int arr[]={3,1,3,1,7,4,9,2,6,4,5,2,0,5,1,5,7,9,3,4,5,3,4};
    int n = sizeof(arr)/sizeof(arr[1]);
    int fst_idx=0,lst_idx=0,num,count=0;
    printf("enter a number to be checked: ");
    scanf("%d",&num);
    for(int i=0;i<n;i++){
        if(arr[i]==num){
            fst_idx=i;
            count+=1;
            break;
        }
    }
    printf("first occurence index = %d",fst_idx);
    for(int i=n;i>=0;i--){
        if(arr[i]==num){
            lst_idx=i;
            break;
        }
    }
    printf("\nlast ocuurence index = %d",lst_idx);
    return 0;
}