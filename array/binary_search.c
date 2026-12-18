// binary search

#include <stdio.h>

int main() {
    int arr[]={1,2,3,4,6,7,8};
    int n,low,high,mid,terget=4;
n=sizeof(arr)/sizeof(arr[0]);
        low=0;
        high=n-1; 
    while(low<=high){
        mid=(low+high)/2;
        if(terget==arr[mid]){
            printf("we fount match in %d position",mid+1);
            return 0;
        }
        else if(terget<arr[mid]){
            high=mid-1;
        }
        else low = mid+1;
    }

    printf("no match found");
    return 0;
}
