// MATH D

// Windows
// #ifdef _WIN32 
//     #include <windows.h>    // UTF-8
// #endif

// On both Mac and Windows, there is a significant difference regarding the `long double` type, 
// stemming from the underlying hardware architecture:

// 1. On Mac (the chip is the deciding factor!)
// * Apple Silicon (M1, M2, M3, M4): Here, `long double` is only 64 bits—internally, 
// it is exactly the same size as `double` (15–17 significant digits)!
// * Older Intel-based Mac: Here, `long double` is 80 bits (18–19 significant digits).

// 2. On Windows PC (the compiler is the deciding factor!)
// * Visual Studio (MSVC): For compatibility reasons, `long double` is also only 64 bits here (identical to `double`).
// * MinGW / GCC / Clang (e.g., when used in VS Code): On a standard Windows PC with an Intel/AMD processor, 
// GCC uses a true 80-bit format—in this case, you will indeed see those 19 significant digits!

// Define
#define PI_D  3.141592653589793 
#define PI_LD 3.141592653589793238462643383279502884L

// Main Function
void math_d(void){
  
    // Output
    printf("### MATH D: Float, double, long double ###\n");

    // Windows
    // #ifdef _WIN32 
    //     // Set terminal to UTF-8 (° degree)
    //     SetConsoleOutputCP(65001);
    // #endif

    // Byte size of your system
    // On my system using MinGW/GCC on Windows, I get:
    // Size of float:       4 Bytes   =  accurate 6–7 
    // Size of double:      8 Bytes   =  accurate 15-16 
    // Size of long double: 16 Bytes  =  accurate 18-19 

    printf("Size of float:       %zu Bytes\n", sizeof(float));
    printf("Size of double:      %zu Bytes\n", sizeof(double));
    printf("Size of long double: %zu Bytes\n", sizeof(long double));

    
    printf("\nHere you can see the point at which the computer can no"
           "longer represent the numbers accurately.\n");
   
    printf("PI_LD as string: 3.141592653589793238462643383279502884\n\n");

    // The output shows that the values ​​are accurate to at least 15 decimal places.
    printf("PI .15Lf: %.15Lf\n", PI_LD);
    printf("PI .19Lf: %.19Lf\n", PI_LD);
    printf("PI .36Lf: %.36Lf\n\n", PI_LD);

    // Create: Semicircle (Radius = 1) PI/180° = 1 rad
    float rad_1       = (float)PI_D / 180.0f;
    double rad_2      = PI_D / 180.0;
    long double rad_3 = PI_LD / 180.0L;
    
    // float sinhf(float x);             Single-Precision .6  decimal places
    // double sinh(double x);            Medium-Precision .15 decimal places
    // long double sinhl(long double x); High-Precision   .19 decimal places
    
    //Assign
    float sin1 = 0.5f;
    double sin2 = sin1;
    long double sin3 = sin1;
    
    // 1. built-in C function
    float result_1 = asinf(sin1);
    double result_2 = asin(sin2);
    long double result_3 = asinl(sin3);
    
    // Output
    printf("Sine:                %f\n\n", sin1);

    // Radian
    printf("float asinf(x):       %.15f\n", result_1);
    printf("double asin(x):       %.19f\n", result_2);
    printf("Long double asinl(x): %.36Lf\n\n", result_3);

    // Angle
    printf("result/rad float:       %.15f°\n", result_1/rad_1);
    printf("result/rad double :     %.19f°\n", result_2/rad_2);
    printf("result/rad Long double: %.36Lf°\n", result_3/rad_3);

    printf("\nStandard hardware cannot mathematically achieve greater"
           "precision with floating-point numbers.\n\n");
    
    printf("Output with 19 decimal places.\n");
    printf("With `long double`, values may become imprecise after 15 digits, " 
           "depending on the system and compiler being used.\n");

    printf("\nResult/rad Long double: %.19Lf°\n\n", result_3/rad_3);

    long double angle = result_3/rad_3;    // Your calculated result
    long double digit_1 = 1e-15L;          // Permissible deviation (0.000000000000001)

    printf("digit .15 %.19Lf\n", digit_1);

    // Is it accurate enough?
    if (fabsl(angle - 30.0L) < digit_1) {
        printf("Close enough.\n\n");
    }
    else{
        printf("Not close enough.\n\n");
    }
   
    long double digit_2 = 1e-16L;           // Permissible deviation (0.0000000000000001)

    printf("digit .16 %.19Lf\n", digit_2);

    if (fabsl(angle - 30.0L) < digit_2) {
        printf("Close enough.\n\n");
    }
    else{
        printf("Not close enough.\n\n");
    }

    long double digit_3 = 1e-19L;           // Permissible deviation (0.0000000000000000001)

    printf("digit .19 %.19Lf\n", digit_3);

    if (fabsl(angle - 30.0L) < digit_3) {
        printf("Close enough.\n\n");
    }
    else{
        printf("Not close enough.\n");
    }

    /*
    long double epsilons[] = {1e-15L, 1e-16L, 1e-19L, 1e-25L};

    for (int i = 0; i < 4; i++) {
        printf("Toleranz %.2Le -> ", epsilons[i]);
        if (fabsl(angle - 30.0L) < epsilons[i]) {
            printf("Close enough.\n");
        } else {
            printf("Not close enough.\n");
        }
    }
    */

    // Here you can see a better initial value for a test.
    // Digits before the decimal point + digits after the decimal point = approx. 18–19 significant digits.)
    printf("realistic limit value test:\n");
    long double sin_val   = 0.3L;
    long double exact_deg = 17.4576031237220922845209585770492863L; //16

    long double angle2 = asinl(sin_val) / rad_3;
    long double diff  = fabsl(angle2 - exact_deg);

    printf("Calculated: %.25Lf\n", angle2);
    printf("Differece:  %.25Lf (%.2Le)\n", diff, diff); //0.0000000000000000069388939

}