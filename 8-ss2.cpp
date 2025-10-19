#include<stdio.h>
 
int main(){
int number = 12345;
    int result = 0;

    while (number > 0) 
        int digit = number % 10;       // Lay chu so cuoi
        result = result * 10 + digit;  // Ðay sang trái và thêm chu so moi
        number /= 10;                  // Bo chu so cuoi
    

    printf("So dao nguoc la: %d\n", result);

    return 0;
}
    


return 0;
    
    
}
	
