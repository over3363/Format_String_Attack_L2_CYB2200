#include<stdio.h>
#include<stdlib.h>


int main(int argc, char *argv[])
{
    char user_input[100];
    int a = 0x41;
    int b = 0x42;
    int c = 0x43; 
    int d = 0x44;

    printf("a = %d, b = %c, c = %x, d = %u \n", a, b, c, d);

    scanf("%s", user_input);

    printf("Output from the Vulnerable code: printf(user_input) is: \n");
    printf(user_input);

    printf("\n\nOutput from the good code: printf(\"%s\", user_input) is: \n");
    printf("%s", user_input);
    printf("\n");
    
    return 0;
}
    
