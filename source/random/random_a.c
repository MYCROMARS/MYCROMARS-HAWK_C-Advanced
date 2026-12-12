// RANDOM A
//#include <time.h>

// Main Function
void random_a(void){
  
    // Output
    printf("### RANDOM A: Random with srand() & rand() ###\n\n");

    // Check the RAND_MAX value using:
    printf("RAND_MAX: %d\n\n", RAND_MAX);

    time_t TM1 = time(NULL);

    if (TM1 == -1)
    {
        printf("Time not available.\n");
        exit(1);
    }

    printf("Time: %s\n", ctime(&TM1));

    // set Random with current time
    srand((unsigned) time(&TM1));

    // 1.
    // Create: Int Array
    int randomNumber[4];

    // Assign: Random
    randomNumber[0] = rand();
    randomNumber[1] = rand();
    randomNumber[2] = rand();
    randomNumber[3] = rand();

    // Output
    printf("Random Number 1: %d\n", randomNumber[0]);
    printf("Random Number 2: %d\n", randomNumber[1]);
    printf("Random Number 3: %d\n", randomNumber[2]);
    printf("Random Number 4: %d\n\n", randomNumber[3]);


    // 2.
    // Create: Int Array
    int randomNumber_2[4];

    for (int i = 0; i < 4; i++){
        // Assign: Random
        randomNumber_2[i] = rand();
        // Output
        printf("Random Number %d: %d\n", i+1, randomNumber_2[i]);
    }
}