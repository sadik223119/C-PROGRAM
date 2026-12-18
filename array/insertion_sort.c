// insertion sort

#include <stdio.h>

int main() {
    int arr[]={8,3,7,2,4,1,6,};
    int n,i,j,temp;
    n=sizeof(arr)/sizeof(arr[0]);
    for(i=1;i<n;i++){
        temp=arr[i];
        j=i-1;
            while(j>=0 && arr[j]>temp){
                arr[j+1]=arr[j];
                j--;
            }
            arr[j+1]=temp;
    }

    for(i=0;i<n;i++){
        printf("%2d",arr[i]);
    }
    return 0;
}
