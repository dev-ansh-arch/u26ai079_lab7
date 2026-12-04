#include<stdio.h>
#include<limits.h>
void read(int arr[],int n){
    int max=INT_MIN;
    for(int i=0;i<=n-1;i++){
        if(max<arr[i]) max=arr[i];
    }
    printf("Max Number=%d",max);

}
int main(){
    int n;
    printf("Enter the No Of Elements in an Array : ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the elements of Array : ");
    for(int i=0;i<=n-1;i++){
        scanf("%d",&arr[i]);
    }
    read(arr,n);
    return 0;
}