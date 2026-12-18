// code for bubble sort (exchange)

#include <stdio.h>

int main() {

    int arr[]={5,1,8,2,4,6};
    int n,i,j,temp;
    n=sizeof(arr)/sizeof(arr[0]);
    for(i=0;i<n;i++){
        for(j=i+1;j<n;j++){
          if(arr[j]<arr[i]){
              temp=arr[i];
              arr[i]=arr[j];
              arr[j]=temp;
          }  
        }
    }

    for(i=0;i<n;i++){
        printf("%2d",arr[i]);
    }
    return 0;
}
