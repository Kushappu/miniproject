#include <stdio.h>
int main()
{
    char category, item, confirm;

    printf("<--------WELCOME TO Emertxe Hotel--------> \n\n");
    printf("select your delicious meal-> \n");
    printf("1. STARTERS\n2. MAIN COURSE\n3. DESSERT\n4. EXIT");

    scanf("%c", &category);

    switch(category)
     case '1':
            printf("\nSTARTERS\n");
            printf("1. Chicken 65 - Rs.180\n");
            printf("2. Chicken Pepper Dry - Rs.220\n");
            printf("3. chicken fry - Rs.150\n");

            printf("Select item: ");
            scanf(" %c", &item);

            switch(item)
            {
                case '1':
                    printf("Chicken 65 Price = Rs.180\n");
                    printf("Confirm Order (Y/N): ");
                    scanf(" %c", &confirm);

                    if(confirm == 'Y' || confirm == 'y')
                        printf("Order Confirmed!\n");
                    else
                        printf("Order Cancelled!\n");
                    break;

                case '2':
                    printf("Chicken Pepper Dry Price = Rs.220\n");
                    printf("Confirm Order (Y/N): ");
                    scanf(" %c", &confirm);

                    if(confirm == 'Y' || confirm == 'y')
                        printf("Order Confirmed!\n");
                    else
                        printf("Order Cancelled!\n");
                    break;

                case '3':
                    printf("Chicken fry Price = Rs.150\n");
                    printf("Confirm Order (Y/N): ");
                    scanf(" %c", &confirm);

                    if(confirm == 'Y' || confirm == 'y')
                        printf("Order Confirmed!\n");
                    else
                        printf("Order Cancelled!\n");
                    break;

                default:
                    printf("Invalid Item!\n");
            }
            break;

        case '2':
            printf("Main Course Selected\n");
            break;

        case '3':
            printf("Dessert Selected\n");
            break;

        case '4':
            printf("Thank You! Visit Again.\n");
            break;

        default:
            printf("Invalid Choice!\n");
    }

    return 0;
}