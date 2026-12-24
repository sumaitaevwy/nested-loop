#include<stdio.h>
int main (){
int i,k,j;
for(i=1;i<=5;i=i+1){
for(k=0;k<=5-i;k=k+1){
printf(" ");
}
for(j=1;j<=5;j=j+1){
printf(" *");
}
printf("\n");
}
return 0;
}
