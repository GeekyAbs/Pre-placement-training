#include<stdio.h>
void main(){
    int arr[] = {1,2,3,4,5,6,7,8,9};
    int target = 6, mid;
    int low = 0, high = (sizeof(arr)/sizeof(arr[1])) - 1;
    while(low<=high){
        mid = low + (high-low)/2;

        if(target==arr[mid]){
            printf("Element found at %d index", mid);
            break;
        }

        if(arr[mid]>target){
            high = mid - 1;
        }

        else{
            low = mid + 1;
        }
    }
}