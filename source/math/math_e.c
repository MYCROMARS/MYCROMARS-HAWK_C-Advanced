// MATH E

// Windows
// #ifdef _WIN32 
//     #include <windows.h>    // UTF-8
// #endif

// Main Function
void math_e(void){
  
    // Output
    printf("### MATH E: To the power & root of a number ###\n");

    // Windows
    // #ifdef _WIN32 
    //     // Set terminal to UTF-8 (° degree)
    //     SetConsoleOutputCP(65001);
    // #endif
    
    // Create & assign
    int exponent = 1;
    double x;
    double y;

    // Euler's number exp^x
    x = exp(exponent);

    // Output
    printf("To the power e: %d\n", exponent);
    printf("Euler's number exp^%d: %.5f\n\n", exponent, x);
    
    
    // Euler's number exp^x
    exponent = 2;
    x = exp(exponent);

    // Output
    printf("To the power e: %d\n", exponent);
    printf("Euler's number exp^%d: %.5f\n\n", exponent, x);
    
    
    // 2 exp^x
    // The function exp2() does not use Euler's number as its base; instead, it uses the number 2.
    // With e = 3, the program calculates 2 * 2 * 2 = 8.

    exponent = 3;
    x = exp2(exponent);

    // Output
    printf("To the power e: %d\n", exponent);
    printf("Number 2 exp^%d: %.5f\n\n", exponent, x);
    
    
    // x to the power of y
    exponent = 4;
    x = 3; 
    y = pow(x, exponent); // e can be : 1/2

    // Output
    printf("To the power e: %d\n", exponent);
    printf("Number %.f exp^%d: %.5f\n\n", x, exponent, y);
    
    
    // squuare root of x
    x = 4;
    y= sqrt(x);

    // Output
    printf("Number x: %.f\n", x);
    printf("Squuare root of sqrt(%.f): %.2f\n\n", x, y);


    // qube root of x
    x = 8;
    y= cbrt(x);

    // Output
    printf("Number x: %.f\n", x);
    printf("Qube root of sqrt(%.f): %.2f\n", x, y);
}

