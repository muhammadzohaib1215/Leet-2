#include<stdio.h>
void move_zeroes(int num[],int size){
     int i,j=0;
     for(i=0;i<size;i++){
         if(num[i]!=0){
             num[j]=num[i];
             j++;
         }
          }
          for(i=j;i<size;i++){
              num[i]=0;
          }
          for(i=0;i<size;i++){
              printf("%d",num[i]);
          }
           
           }
           int main()
           {
           	int i;
               
               int array[5]={0,15,2,3,0};
               
               printf("Original array : ");
               
               for(i=0;i<5;i++){
               	printf("%d",array[i]);
			   }
			   
			 printf("\nAfter moving zeros to end\n ");
             printf("New array : ");
			 move_zeroes(array,5);
               return 0;
               }

