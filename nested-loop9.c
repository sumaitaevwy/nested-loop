#include<stdio.h>
int main (){
int i,k,j;
for(i=4;i>=1;i=i-1){
for(k=0;k<4-i;k=k+1){
printf(" ");
}
for(j=1;j<=i;j=j+1){
printf("* ");
}
printf("\n");
}
for(i=2;i<=4;i=i+1){
for(k=0;k<4-i;k=k+1){
printf(" ");
}
for(j=1;j<=i;j=j+1){
printf("* ");
}
printf("\n");
}
return 0;
}
