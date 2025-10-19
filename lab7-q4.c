#include<stdio.h>
int main(){
 int limit, Mcount=0, id=0;
 printf("Enter the limit of inputs ");
 scanf("%d", &limit);
 int arr[limit];
 printf("Enter the product Ids sold ");
 for(int i=0;i<limit;i++)
 {
   scanf("%d", &arr[i]);
 }
 for(int i=0; i<limit ;i++){
    int count=0;
    for(int j=0; j<limit; j++){
      if(arr[i]==arr[j])
      {
       count++;
      }
 }
     if(count>Mcount){
     Mcount=count;
     id=arr[i];
     }
 }
 
 printf("\n\n\n");
 printf("The most sold product with id %d , has frequency %d ", id, Mcount );
 return 0;
}