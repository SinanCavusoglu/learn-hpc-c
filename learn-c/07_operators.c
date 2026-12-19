/*
Operatör	Açıklama	        Örnek	    Sonuç
+	        Toplama	            10 + 3	    13
-	        Çıkarma	            10 - 3	    7
*	        Çarpma	            10 * 3	    30
/	        Bölme	            10 / 3	    3
%	        Kalan (remainder)	10 % 3	    1
++	        Bir artırma	        a++	
--	        Bir azaltma	        a--	

3. Assignment Operators (Atama operatörleri)
Operatör	Örnek	    Eşdeğeri
=	        a = 5	    a = 5
+=	        a += 5	    a = a + 5
-=	        a -= 5	    a = a - 5
*=	        a *= 5	    a = a * 5
/=	        a /= 5	    a = a / 5
%=	        a %= 5	    a = a % 5

prefix Postfix
int x = 10;
int y = x++; //postfix y = 10, x = 11
    
int x_prefix = 10;
int y_prefix = ++x_prefix; //prefix y_prefix = 10, x_prefix = 11

Operatör	Anlamı
==	        Eşit mi?
!=	        Eşit değil mi?
>	        Büyük mü?
<	        Küçük mü?
>=	        Büyük veya eşit mi?
<=	        Küçük veya eşit mi?

5. Logical Operators (Mantıksal operatörler)
C	    Python	    Anlamı
&&	    and	        Ve
\|\|	or	        Veya
!	    not	        Değil

*/

#include <stdio.h>
#include <math.h> //gcc main.c -o main -lm

//Ternary Operator
//short if-else
//condition ? value_if_true : value_if_false
int ternary_operator(void){
    int a = 10;
    int b = 20;

    int max_of_a_b = (a>b) ? a : b;
    printf("with ternary operator, maximum of a=10 and b=20: %d\n", max_of_a_b); 
}

int main(){
    
    int a = 10;
    int b = 3;
    printf("%d\n", a / b); // 3 integer division
    
    double result = a / b;
    printf("%f\n", result); // again integer division 3.000000

    double result_casting = (double)a / b; //type casting
    printf("%f\n", result_casting); // 3.333333  
    
    double result_pow = pow(2.0, 3.0);
    printf("%f\n", result_pow);
    
    //increment
    a++; //11
    printf("%d\n", a);

    a--; //10
    printf("%d\n", a);

    ternary_operator();
    



    return 0;
}