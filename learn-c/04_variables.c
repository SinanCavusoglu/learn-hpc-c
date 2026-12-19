#include <stdio.h>

int x; //declaration and definition

int y = 10; //declaration and initialization

int a,b,c;  //multi dec
int xx= 10, yy=20, zz=30; 



//x i bir kere initalize ediyorsan globalde sonra bir daha initialize edemezsin

// değer kopyalama
//Python'dan farklı olarak C'deki temel sayısal değişkenlerde assignment, değeri kopyalar.
//main içersinde geçerlidir


void print_size_addresses(void);


int main(void) {
    print_size_addresses();
    return 0;
}


// değişken adresi ve size'ı

void print_size_addresses(void){
    int x = 10; //local variable
    printf("Value: %d\n", x);
    printf("Size: %zu bytes\n", sizeof(x));
    printf("Address: %p\n", (void *)&x);
}