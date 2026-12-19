// header 
// #include <stdio.h> //standart C header dosyası (printf(), scanf())

//declaration
// int add(int a, int b); //we have a function with input int a, int b ---> we declarate it to compiler 

//definition
/*
int add(int a, int b) {
    return a + b;
} //gerçekte ne yaptığını belirler
*/

// kendimiz header dosyası oluşturacaksak .h ta declaration .c de de definition bulunur

//kendi header dosyamızı yapalım, math_utils.c ve math_utils.h
// math_utils.h ta decleration yapacağız - math_utils.c de definiton (functionlar orada duracak) sonra gidip main.c daha temiz olacak


// < > ile " " arasındaki fark
/*
#include <stdio.h>	Standart veya sistem kütüphanesinin header dosyalarını arar.
"#include ""math_utils.h"""	Genellikle önce kaynak dosyanın bulunduğu dizinde arar.
*/

#include <stdio.h>
#include "math_utils.h"

int main(void) {
    int a = 10;
    int b = 20;

    printf("Sum: %d\n", add(a, b));
    printf("Product: %d\n", multiply(a, b));

    return 0;
}




//compiler
// gcc -c main.c -o main.o
// gcc -c math_utils.c -o math_utils.o

// then linker
// gcc main.o math_utils.o -o program