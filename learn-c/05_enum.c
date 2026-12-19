#include <stdio.h>

enum Color {
    RED,           // 0
    GREEN,         // 1
    BLUE = 5,      // 5
    YELLOW,        // 6
    ORANGE = 5,    // 5
    BLACK = -3,    // -3
    WHITE          // -2
};

// Typedef enum
typedef enum {
    MONDAY,        // 0
    TUESDAY,       // 1
    WEDNESDAY = 5, // 5
    THURSDAY,      // 6
    FRIDAY         // 7
} Day; // daha rahat initiliaze ederiz


int main(void)
{
    // Değişken tanımlama
    enum Color color = RED;
    Day day = MONDAY;

    // Değer değiştirme
    color = BLUE;
    day = FRIDAY;

    // Yazdırma
    printf("%d\n", color);  // 5
    printf("%d\n", day);    // 7

    // Karşılaştırma
    if (color == BLUE) {
        printf("Mavi\n");
    }

    // Switch-case
    switch (day) {
        case MONDAY:
            printf("Pazartesi\n");
            break;

        case FRIDAY:
            printf("Cuma\n");
            break;

        default:
            printf("Diger gunler\n");
            break;
    }

    return 0;
}