#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>
#include <stdbool.h>
// önceden verileri belirleriz hatırla: global decleration bu veriler global başka functionlar kullanabilir
//Statically typed
int x = 10;
double y = 3.14;
char z = 'A'; //only one character

int64_t x64 = 180000000;

float a = 3.141592653589793f; 
double b = 3.141592653589793;
long double c = 3.141592653589793L;

bool active = true; //bool için #include <stdbool.h> eklemek lazım
bool finished = false;

void print_float(float a, double b){

    printf("Float:  %.15f\n", a);
    printf("Double: %.15f\n", b);
};

void print_bool(bool active, bool finished){
    printf("%d\n", active);
    printf("%d\n", finished);
    double error = 0.001;
    double tolerance = 0.01;
    
    bool converged = error > tolerance;
    printf("Is converged: %d\n", converged);
};

int main(void){
    printf("%d\n",x);
    printf("x64 = %" PRIu64 "\n", x64);

    print_float(a,b);
    print_bool(active, finished);
    return 0;

}

/*
float için precise ve witdthlere dikkat et
1. Integer Types

Data Type	        Byte	    Bit	        Format Specifier
signed char	        1	        8	        %hhd
unsigned char	    1	        8	        %hhu
short	            2	        16	        %hd
unsigned short	    2	        16	        %hu
int	                4	        32	        %d veya %i
unsigned int	    4	        32	        %u
long	            8	        64	        %ld
unsigned long	    8	        64	        %lu
long long	        8	        64	        %lld
unsigned long long	8	        64	        %llu

2. Fixed-Width Integer Types (stdint.h)
Data Type	Byte	Bit	    Taşınabilir format	Tipik Linux formatı
int8_t	    1	    8	    PRId8	            %hhd
uint8_t	    1	    8	    PRIu8	            %hhu
int16_t	    2	    16	    PRId16	            %hd
uint16_t	2	    16	    PRIu16	            %hu
int32_t	    4	    32	    PRId32	            %d
uint32_t	4	    32	    PRIu32	            %u
int64_t	    8	    64	    PRId64	            %ld
uint64_t	8	    64	    PRIu64	            %lu

3. Floating-Point Types
Data Type	Byte	Bit	Format Specifier	Literal
float	    4	    32	%f	                3.14f
double	    8	    64	%f	                3.14
long double	16	    128	%Lf	                3.14L

4. Other Data Types
Data Type	        Byte	        Bit	        Format Specifier
char	            1	            8	        %c
char[](String)	    Değişken	    Değişken	%s
bool	            1	            8	        %d
size_t	            8	            64	        %zu
ptrdiff_t	        8	            64	        %td
enum	          Genellikle 4	    32	    Genellikle %d
Pointer	            8	            64	        %p


5. Sayı gösterim formatları
Specifier	Anlamı	                        Örnek çıktı
%d	        Decimal	                        255
%u	        Unsigned decimal	            255
%x	        Hexadecimal	                    ff
%X	        Uppercase hexadecimal	        FF
%o	        Octal	                        377
%f	        Floating-point	                3.140000
%e	        Scientific notation	            3.140000e+00
%g	        Kısa floating-point gösterimi	3.14

6. Precision ve Width
Format	Açıklama	                    Örnek çıktı
%.2f	2 ondalık basamak	            3.14
%.6f	6 ondalık basamak	            3.141593
%.15f	15 ondalık basamak	            3.141592653589793
%5d	    Minimum 5 karakter genişlik	    42
%05d	Boşlukları sıfırla doldur	    00042
%-5d	Sola hizala	42

7. Format harflerinin anlamları
Harf	Anlamı
d	Decimal
i	Integer
u	Unsigned
c	Character
s	String
f	Floating-point
x	Hexadecimal
o	Octal
p	Pointer
h	Short length modifier
hh	Char length modifier
l	Long length modifier
ll	Long long length modifier
L	Long double length modifier
z	Size type length modifier


1 byte = 8 bit


sizeof() function in stdio give bytes of types  like siteof(int) --> 4 printf i zu

unsigned int var normalde int -2^32 ile 2^32-1 arasında olmalı 4 byte = 32 bit
ama unsigned 0 ile 2^33-1 o yüzden daha fazla yazabiliriz


Veri tipi	    Tipik boyut	    Hassasiyet
float	        4 byte	        6–7 basamak
double	        8 byte	        15–16 basamak
long double	    8–16 byte	    Sisteme bağlı

*/

//  gcc 03_data_types.c -o 03_data_types