// formatlar data_typesta

#include <stdio.h> //Standard Input/Output anlamına gelir.

void printf_try(void);
void scanf_try(void);
void formating(void);
void floating_point(void);

int main(void){

    printf_try();
    //scanf_try();
    formating();
    floating_point();
    return 0;
}


void printf_try(void){
    int x = 10;
    double y = 3.14159;

    printf("Integer: %d\n", x);
    printf("Double: %.2f\n", y);
    printf("%d and %f\n", x, y);
};

void scanf_try(void){
    int x;
    char a; 
    float b; 
    double c;
    
    printf("Enter a number: ");
    scanf("%d", &x); //scanf &x olması lazım bellekte ki adres
    printf("Number: %d\n", x);

    printf("Multi Entry: ");
    scanf(" %c , %f , %lf", &a,&b,&c); //boşluk koy chardan önce
    printf("%c, %f, %f\n", a,b,c);
}

void formating(void){
    double x = 3.14159265;
    long double y = 3.14159265L;

    printf("|%f|\n", x);        //6 ondalıklı
    printf("|%.2f|\n", x);      //2 ondalıklı precision
    printf("|%10.2f|\n", x);    //min 10 karakterli ......3.14
    printf("|%-10.2Lf|\n", y);  //min 10 karakterli 3.14......

}

void floating_point(void){
    double x = 1234.56789;
    printf("%f\n", x); //%f	        Fixed-point	                1234.567890
    printf("%e\n", x); //%e	        Scientific notation	        1.234568e+03
    printf("%g\n", x); //%g	        General format	            1234.57
    printf("%a\n", x); //%a	        Hexadecimal floating-point	Onaltılık gösterim
}


/*
Data Type	    printf()	scanf()
char	        %c	        %c
short	        %hd	        %hd
int	            %d	        %d
unsigned int	%u	        %u
long	        %ld     	%ld
long long	    %lld	    %lld
float	        %f	        %f
double	        %f	        %lf farkkklııı
long double	    %Lf	        %Lf
size_t	        %zu	        %zu
*/