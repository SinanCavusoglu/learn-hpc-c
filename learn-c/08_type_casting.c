
#include <stdio.h>

int main(){
    // implict type conversion
    // globalde çok yapılmaz bu işler hep main veya functionda olmalı

    int a = 10;
    double b = a;

    printf("%f\n", b); //10.000000
    
    double x = 3.99;
    int y = (int)x;
    printf("%d\n", y); // 3

    //casting orijinal değişkenin tipini veya değerini değiştirmez.

    double aa = 3.99;
    int bb = (int)aa;

    printf("%f\n", aa); //3.990000
    printf("%d\n", bb); //3 değişmiyor python olsa değişirdi
    

    return 0;
}