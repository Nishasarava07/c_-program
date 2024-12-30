#include<stdio.h>
int checklucky(char*a)
{
int sum=0;
while(*a){
sum+=*a;
a++;
}
return(sum%2==0)?1:0;
}
int main(){
char str [101];
printf("enter string:");
scanf("%s",str);
if(checklucky(str)){
printf("%s is lucky",str);
}else{
printf("%s is not lucky \n",str);
}
return 0;
}
