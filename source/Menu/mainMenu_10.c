// Main Menu 10: RANDOM

// Main function
void mainMenu_10([[maybe_unused]] int *m)
{
        // Output
        printf("\n*** RANDOM MENU ***\n");
        printf("Press: (0) EXIT | (1) A | (2) B | (3) C | (4) D\n");
        printf("Your Input: ");

        // Input
        scanf("%d", m);

        // Output
        printf("\n");

        // Switch-case statement
        switch (*m)
        {
                case 0:
                        // Exit

                        // Assign
                        *m = 0;

                        // Output
                        printf("### EXIT ###\n");
                        break;

                case 1:
                        // Function: A
                        random_a();
                        break;
                        
                case 2:
                        // Function: B
                        random_b();
                        break;

                case 3:
                        // Function: C
                        random_c();
                        break;

                case 4:
                        // Function: D
                        random_d();
                        break;

                
                default:
                        // Assign
                        *m = 0;

                        // Output
                        printf("### END ###\n");
                        break;
        }

        // Output
        printf("\n### RANDOM END ###\n");
        printf(".......................\n");
}  