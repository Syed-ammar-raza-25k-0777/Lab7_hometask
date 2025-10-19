#include<stdio.h>
int main(){
int budget, sum=0, id1, id2, newSum;
int arr[8]={200,250,300,350,400,450,500,550};
printf("Enter your budget: ");
scanf("%d",&budget);
for(int i=0; i<8; i++){ 
  for(int j=0; j<8; j++){
    sum=(arr[i]+arr[j]);
    if(sum==budget){
     id1=i;
     id2=j;
     newSum=sum;
    }
  }
}
printf("arr[%d] and arr[%d] will be equal to your budget..i.e %d", id1,id2,newSum);
return 0;
}
