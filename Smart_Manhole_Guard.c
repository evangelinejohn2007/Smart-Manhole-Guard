
#include <stdio.h>

int main()
{
    int manhole_status;

    printf("================================\n");
    printf("     SMART MANHOLE GUARD\n");
    printf("================================\n");

    printf("\nEnter manhole condition:\n");
    printf("0 - Normal Condition\n");
    printf("1 - Manhole Cover Tilted\n");

    printf("\nEnter your choice: ");
    scanf("%d", &manhole_status);

    if (manhole_status == 0)
    {
        printf("\nManhole Status: NORMAL\n");
        printf("LED: OFF\n");
        printf("BUZZER: OFF\n");
        printf("No disturbance detected.\n");
    }
    else if (manhole_status == 1)
    {
        printf("\nWARNING!\n");
        printf("Manhole cover disturbance detected!\n");
        printf("LED: ON\n");
        printf("BUZZER: ON\n");
        printf("Please take safety precautions.\n");
    }
    else
    {
        printf("\nInvalid input! Please enter 0 or 1.\n");
    }

    return 0;
}
