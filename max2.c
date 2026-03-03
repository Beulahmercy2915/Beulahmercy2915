#include<stdio.h>
int main(){
    int arr[]={3,5,15,1,2,9,13};
    int max2=arr[0];
    for(int i=1;i<7;i++)
    {
        if(arr[i]>max2&&arr[i]!=max2)
        {
            max2=arr[i];
        }
    }
    printf("%d",max2);
    return 0;
}