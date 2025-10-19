#include<stdio.h>
 
int main(){
	int number = 12345;
    int sum = 0;

    while (number > 0) 
        sum += number % 10;   // lay chu so cuoi và cong vào tong
        number /= 10;         // bo chu so cuoi
    


return 0;
    
    
}
	
