// RANDOM C
#include <time.h>

// Platform: Windows
#ifdef _WIN32 
    #include <windows.h>
    #define WAIT_1S() Sleep(1000)
 #elif defined(__APPLE__)
    #include<unistd.h>
    #define WAIT_1S() usleep(1000000)
#elif define(__linux__)
    #include<unistd.h>
    #define WAIT_1S() sleep(1)
#endif

 
// Main Function
void random_c(void){
  
    // Output
    printf("### RANDOM C: Random pause to get different Random values ###\n\n");

    // Create
    int seconds_1;
    int seconds_2;
    int randomNumber[2];
    
    // Create: Time
    time_t TM1 = time(NULL);

    // Check
    if (TM1 == -1)
    {
        printf("Time not available.\n");
        exit(1);
    }

    // set 1. Random with current time ---------------
    srand((unsigned) TM1);

    // Assign: Random 1...10
    int pause = (rand() % 10) +1;

    randomNumber[0] = (rand() % 100) +1;
    randomNumber[1] = (rand() % 100) +1;
  
    // Output
    printf("Pause: %d seconds\n", pause);
    printf("Random Number 1: %d\n", randomNumber[0]);
    printf("Random Number 2: %d\n\n", randomNumber[1]);

    // Create: Time: Start time
    time_t start_time = TM1;

    // Create: store Local time in pointer, Convert to Local Time
    struct tm *time_info = localtime(&TM1);

    // Seconds
    //strftime(save_a, 80, "Seconds (S): %S", pointer_a);
    seconds_1 = time_info->tm_sec;

    // Assign: Goal
    seconds_2 = (seconds_1 + pause) % 60;
    
    // Output
    //printf("%s\n", save_a);
    printf("Start Time:            %02d:%02d (min:sec)\n", time_info->tm_min, seconds_1);
    printf("...\n");
    
    
    // Loop: As long seconds_1 is not seconds_2 or seconds_2+1 (range = 2)
    while ((seconds_1 != seconds_2) && (seconds_1 != (seconds_2+1) % 60))
    {
        WAIT_1S();
        
        TM1 = time(NULL);
        
        // No Time
        if (TM1 == -1)
        {
            printf("Time not available.\n");
            exit(1);
        }
        
        // Assign: Convert to Local Time
        time_info = localtime(&TM1);
        seconds_1 = time_info->tm_sec;
    }
    
    int actual_pause = (int)(TM1 - start_time);
    
    // Output
    printf("End Time:              %02d:%02d (min:sec)\n", time_info->tm_min, seconds_1);
    printf("Goal Second:           %d\n", seconds_2);
    printf("Actual Pause Duration: %d\n\n", actual_pause);

 
    // set 2. Random with current time ---------------
    srand((unsigned) TM1);

    // Assign: Random
    randomNumber[0] = (rand() % 100) +1;
    randomNumber[1] = (rand() % 100) +1;
  
    // Output
    printf("Random Number 1: %d\n", randomNumber[0]);
    printf("Random Number 2: %d\n", randomNumber[1]);
}