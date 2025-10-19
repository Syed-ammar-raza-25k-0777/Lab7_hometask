#include<stdio.h>
#include<stdlib.h>
int main(){
int size=10, min=1 , max=50, num, flag=0,index;
int arr[size];

for (int i = 0; i<10; i++){
 arr[i]= (rand() % (max-min+1))+min;
}

printf("The 10 Random numbers are: ");
for (int i = 0; i<10; i++){
 printf(" %d",arr[i]); 
}

printf("\nEnter the number to search its index: ");
scanf(" %d",&num);
for(int i=0;i<size;i++){
if(arr[i]==num){
 flag=1;
 index=i;
}
else{ flag=0;}
}

if(flag==1){
 printf("THE NUMBER %d IS AT INDEX %d", num,index);
}
else 
printf("NUMBER NOT FOUND");
return 0;
}