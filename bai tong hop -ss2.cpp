#include<stdio.h>
#include<math.h>

int main (){
int a=8,b=9,c=5;
float result= (pow(a, 2)+sqrt(pow(b, 2)+4*a*c))/(2*a)-(pow(b, 3)/pow(c, 2))+sqrt(fabs(a-b));

printf("%f",result);
return 0;
}
