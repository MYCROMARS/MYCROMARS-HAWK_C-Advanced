// TIME B
#include <time.h>

// Main Function
void time_b(void){
  
    // Output
    printf("### TIME B: Time difference ###\n\n");
    
    // Create: store current Time & Date -----------------------s
    time_t time_a1, time_b1;

    // Assign: current time
    time_a1 = time(NULL);

    // Create
    int a = 1;
    int b = 5;

    // Loop
    while (a <= b)
    {
        // Output
        printf("Input a number: ");

        // Input
        if  (scanf("%d", &a) !=1) {
            printf("Wrong Input! Please enter only numbers.\n\n");

            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF);

            continue;
        }
       
        // Statement 
         if (a < b) {
             // Output
             printf("Input is less than %d\n\n", b);
         }
         else if (a>b){
             // Output
             printf("Input is greater than %d\n\n", b);
        }
        else 
            // Output
            printf("Input is equals %d\n\n", b);
    }
    
    // Assign: current time
    time_b1 = time(NULL);

    // Output
    printf("Time required: %.2f seconds\n", difftime(time_b1, time_a1));       
}