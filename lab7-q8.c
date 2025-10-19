#include<stdio.h>
int main(){
int size,k;
printf("Enter the total number of employee IDs: ");
scanf("%d",&size);
int arr[size];

printf("Enter the employee ids: \n");
for(int i=0; i<size; i++){
 scanf("%d",&arr[i]);
}

printf("Enter K to rotate the IDs: ");
scanf("%d",&k);
int temp[size];

for(int i=0; i<k; i++){
  temp[i]=arr[size-k+i];
}
for(int i=size-1; i>=k; i--){
  arr[i]=arr[i-k];
}
for(int i=0;i<k;i++){
arr[i]=temp[i];
}

for(int i=0;i<size;i++){
printf("%d",arr[i]);
}

return 0;
}