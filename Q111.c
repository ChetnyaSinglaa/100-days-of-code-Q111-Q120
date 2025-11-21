//Write a program to take an integer array arr and an integer k as inputs. The task is to find the first negative integer in each subarray of size k moving from left to right. If no negative exists in a window, print "0" for that window. Print the results separated by spaces as output.
#include <stdio.h>
int main(){
    int d;
    int arr[d];
    int count=0;
    printf("enter the number of integers in the array");
    scanf("%d",&d);
    for(int i=0;i<=d;i++){
        if(arr[i]<0 && arr[i+1]<0){
            count++;
        }
        else{
            printf("0");
        }
        
    }
return 0;
}