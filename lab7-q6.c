#include<stdio.h>
int main(){
 printf("Today's sold item's IDs are: \n");
 int arr[]={1,2,3,4,5,6,3,3,3,6,7,8,8,8,9,9,2,3};
 int n = sizeof(arr)/sizeof(arr[1]);
 int defect_id;
 
 for(int i=0; i<n; i++){
  printf(" %d", arr[i]);
 }
 printf("\n");
 
 printf("Enter the defective item Id to remove all its occurrences: ");
 scanf("%d",&defect_id);
 printf("\n");
 
 printf("After removing defective item, the valid list is: ");
 for(int i=0; i<n; i++){
   if(arr[i]==defect_id){
   continue;
   }
  printf(" %d", arr[i]);
  }
  
 
 
 return 0;
}