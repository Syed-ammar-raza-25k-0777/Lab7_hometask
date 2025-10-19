#include<stdio.h>
int main(){
int arr[10]={0}, seat, count=0;
while(1){
printf("\n\nEnter the seat number(0-9): ");
scanf("%d",&seat);
if(arr[seat]==0){
  arr[seat]=1;
  
  printf("\nYour seat %d has been reserved ", seat);
  
}
else if(arr[seat]==1){
  printf("\nSeat already booked");
}
count++;
if(count==5){
  break;
  }
}
printf("\n\n\n THE SEAT STATUS IS ");
for(int i=0; i<10; i++){
printf("\nSeat: %d \t Status: %d", i, arr[i]);
}
return 0;
}