#include <stdio.h>

int main()
{
    int fixedPassword = 1234;   // Stored fixed password
    int enteredPassword;
    int attempts = 3;           // Maximum login attempts

    printf("=== Password Lock System ===\n");

    for (int i = 1; i <= attempts; i++)
    {
        printf("\nEnter password (Attempt %d of %d): ", i, attempts);
        scanf("%d", &enteredPassword);

        if (enteredPassword == fixedPassword)
        {
            printf("\n✅ Access Granted!");
            printf("\nLogin Successful.\n");
            break;   // Exit loop after success
        }
        else
        {
            printf("\n❌ Incorrect Password!");

            if (i == attempts)
            {
                printf("\n🚫 Maximum attempts reached.");
                printf("\nSystem Blocked.\n");
            }
            else
            {
                printf("\nAttempts left: %d\n", attempts - i);
            }
        }
    }

    return 0;
}
