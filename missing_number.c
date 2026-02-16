// Online C compiler to run C program online
#include <stdio.h>
int missingNumber(int* nums, int numsSize) {
    int sum=0;
    int excepted =numsSize*(numsSize+1)/2;
    for(int i=0;i<numsSize;i++){
        sum+=nums[i];
    }
    return excepted-sum;
}
int main() {
    int n,arr[50];
    printf("\n---Missing Number---\n");
   printf("Enter the number of elements: ");
   scanf("%d",&n);
   printf("Enter the elements(0 to %d): ",n);
   for(int i=0;i<n;i++){
       scanf("%d",&arr[i]);
   }
  int re= missingNumber(arr,n);
printf("%d",re);
    return 0;
}