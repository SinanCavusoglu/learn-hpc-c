// HEADER SECTION
// Preprocessor includes the required standard headers.

#include <stdio.h>  // Standard input and output functions (printf, scanf)
#include <math.h>   // Mathematical functions (pow, sqrt, etc.)


// MACRO DEFINITION SECTION
// Macros are expanded by the preprocessor before compilation.

#define PI 3.14159

// Function-like macro: calculates the area of a circle.
// Unlike a function, it expands directly at the point of use.
// Parentheses prevent operator precedence problems.
#define AREA_OF_CIRCLE(r) (PI * (r) * (r))


// GLOBAL DECLARATION SECTION
// Forward declaration (function prototype).
// Informs the compiler about the function before its definition.
// Specifies the return type and parameter type.

float area_of_square(float);


// MAIN FUNCTION SECTION
// Entry point of the program.

int main(void) {

    // Local variable declaration and initialization.
    float side = 5.50f;

    // Function call: executes the subroutine and returns a value.
    float area = area_of_square(side);

    // Macro expansion: calculates PI * side * side.
    float area_of_circle = AREA_OF_CIRCLE(side/2);

    // Output the results using formatted printing.
    // %5.2f: minimum width of 5 characters and 2 decimal places.
    printf("Side=%5.2f Area=%5.2f Area of Circle=%5.2f\n",
           side, area, area_of_circle);

    // Return exit status 0 to indicate successful execution.
    return 0;
}


// SUBROUTINE SECTION
// Function definition: contains the actual implementation.
// Receives a float parameter and returns a float value.

float area_of_square(float side) {

    // pow(base, exponent) calculates the power of a number.
    // Requires math.h and linking with the math library (-lm).
    float area = pow(side, 2);

    // Return the calculated value to the calling function.
    return area;
}

//gcc 01_program_structure.c -o 01_program_structure -lm && ./main
// -lm?? link math library compilerda böyle şeyler olacak hazır ol
