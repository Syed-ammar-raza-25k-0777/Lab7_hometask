#include<stdio.h>
int main(){
 
 int n, m, size;
 printf("Enter the total number of students in section A: ");
 scanf("%d",&n);
 printf("Enter the total number of students in section B: ");
 scanf("%d",&m);
 size=m+n;
 int arr1[n], arr2[m], ARR[size];
 printf("Enter the roll numbers of students of Section A: \n");
 for(int i=0; i<n; i++)
 {
 scanf("%d",&arr1[i]);
 }
 printf("Enter the roll numbers of students of Section B: \n");
 for(int i=0; i<m; i++)
 {
 scanf("%d",&arr2[i]);
 }
 
 
 for(int j=0; j<n; j++)
      {
      ARR[j]=arr1[j];
      }
 for(int k=0; k<m; k++)
      {
            ARR[n+k]=arr2[k];
      }
      
 printf("\nThe roll numbers of both sections are: ");     
 for(int l=0; l<size;l++){
      printf(" %d", ARR[l]);
      }
 return 0;
}