// list of preprocessors:

/*
# define	Substitutes a preprocessor macro.
#include	Inserts a particular header from another file.
#undef	    Undefines a preprocessor macro.
#ifdef	    Returns true if this macro is defined.
#ifndef	    Returns true if this macro is not defined.
#if	        Tests if a compile time condition is true.
#else	    The alternative for #if.
#elif	    #else and #if in one statement.
#endif	    Ends preprocessor conditional.
#error	    Prints error message on stderr.
#pragma	    Issues special commands to the compiler, using a standardized method.
*/


/*
Predefined Macros:
__DATE__	The current date as a character literal in "MMM DD YYYY" format.
__TIME__	The current time as a character literal in "HH:MM:SS" format.
__FILE__	This contains the current filename as a string literal.
__LINE__	This contains the current line number as a decimal constant.
__STDC__	Defined as 1 when the compiler complies with the ANSI standard.
*/

#define MAX_ARRAY_LENGTH 20 //define macro, macro has no data types
#undef MAX_ARRAY_LENGTH //undefines previosly defined macro
#define SQUARE(x) ((x) * (x)) //function like macro
#define DEBUG //define macro without value
#define ISIM "Ahmet"
#define message_for(a, b)  \
   printf(#a " and " #b ": We love you!\n") //stringification: turn a and b string with operator with "#", Kullanmak zorunda değilsin ama o zman main içinde "" ile göndermeliyiz

#define BIRLESTIR(el, ma) el##ma //Token Pasting

#include <stdio.h> 
//#include "myheader.h" ---> call own header in local directory(bu file olmadığı için commante yazdım )

//ifdef: if defined,
int main(void) {
    int a = 10;
    int b = 20;
    int sonuc = a + b;

#ifdef DEBUG
    printf("[DEBUG] a = %d\n", a);
    printf("[DEBUG] b = %d\n", b);
    printf("[DEBUG] sonuc = %d\n", sonuc);
#endif

#ifndef DEBUGGGGGGG //böyle macroları main'in içinde yazabilirsin defined bile 
    printf("DEBUGGGGGGG defined edilmemiştir ama ifndef te çalışır\n");
#endif

    printf("Toplam: %d\n", sonuc);
    printf("predefined macros __DATE__ : %s\n", __DATE__);
    message_for(AHMET,AYSE);

    int elma = 10;
    printf("%d\n", BIRLESTIR(el,ma)); //token pasting

#if defined(DEBUG)   //defined operator
    printf("Debug mod aktif\n");
#else
    printf("Normal mod aktif\n");
#endif






    return 0;
}


