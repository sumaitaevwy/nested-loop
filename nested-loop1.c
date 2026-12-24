#include<stdio.h>
int main(){
int i,j,k;
for(i=1;i<=5;i=i+1){
for(k=1;k<=i;k=k+1){
printf(" ");
}
for(j=1;j<=i;j=j+1){
printf("*");
}
printf("\n");
}
return 0;

}
