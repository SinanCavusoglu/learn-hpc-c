/*
C'de sabitlerle çalışmanın dört temel yolu vardır:
- Literal constants
- const keyword
- #define macros
- enum constants

1. Literal Constants
Doğrudan kod içerisinde yazdığımız sabit değerlerdir.
Literal	Türü
100	    Integer
100U	Unsigned integer
100L	Long integer
3.14	Double
3.14f	Float
3.14L	Long double
'A'	    Character constant
"Hello"	String literal


Daha önce öğrendiğimiz makroları hatırla.
#define PI 3.14159


Aynı değeri const ile de tanımlayabiliriz:
const double PI = 3.14159;


Ancak ikisi aynı şey değildir.
Özellik	        #define	                const
Veri tipi	    Yok	                    Var
Tür kontrolü	Yok	                    Var
Scope	        Preprocessor kuralları	C scope kuralları
Bellek adresi	Yok	                    Alınabilir
İşlenme aşaması	Preprocessing	        Compilation
Noktalı virgül	Kullanılmaz	            Kullanılır


const int a = 10;
int b = a;  // Standart C'de hata
*/

#include <stdio.h>

void numeral_system(void){
    int a = 255;     // Decimal
    int b = 0xFF;    // Hexadecimal
    int c = 0377;    // Octal

    printf("%d %d %d\n", a, b, c);
}

int main(void){

    numeral_system(); 

    const double PI = 3.141592653589793; //Bir değişkenin değerinin değiştirilmesini engellemek için kullanılır.
    printf("%.15f\n", PI);

    return 0;
}

