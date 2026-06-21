#include <stdio.h>

int main()
{
    char category, confirm;
    int item;

    printf("<--------WELCOME TO Emertxe Hotel-------->\n\n");

    printf("Select your delicious meal ->\n");
    printf("1. STARTERS\n");
    printf("2. MAIN COURSE\n");
    printf("3. DESSERT\n");
    printf("4. EXIT\n");

    printf("Enter category: ");
    scanf(" %c", &category);

    switch(category)
    {
        case '1':
            printf("\nSTARTERS\n");

            printf("1. Chicken 65 - Rs.180\n");
            printf("2. Chicken Pepper Dry - Rs.200\n");
            printf("3. Chicken Lollipop - Rs.220\n");
            printf("4. Chicken Manchurian - Rs.210\n");
            printf("5. Paneer 65 - Rs.160\n");
            printf("6. Gobi Manchurian - Rs.140\n");
            printf("7. French Fries - Rs.120\n");
            printf("8. Chicken Tikka - Rs.240\n");
            printf("9. Fish Fry - Rs.220\n");
            printf("10. Egg Chilli - Rs.150\n");

            printf("Select item: ");
            scanf("%d", &item);

            switch(item)
            {
                case 1:
                    printf("Chicken 65 Price = Rs.180\n");
                    break;

                case 2:
                    printf("Chicken Pepper Dry Price = Rs.200\n");
                    break;

                case 3:
                    printf("Chicken Lollipop Price = Rs.220\n");
                    break;

                case 4:
                    printf("Chicken Manchurian Price = Rs.210\n");
                    break;

                case 5:
                    printf("Paneer 65 Price = Rs.160\n");
                    break;

                case 6:
                    printf("Gobi Manchurian Price = Rs.140\n");
                    break;

                case 7:
                    printf("French Fries Price = Rs.120\n");
                    break;

                case 8:
                    printf("Chicken Tikka Price = Rs.240\n");
                    break;

                case 9:
                    printf("Fish Fry Price = Rs.220\n");
                    break;

                case 10:
                    printf("Egg Chilli Price = Rs.150\n");
                    break;

                default:
                    printf("Invalid Item\n");
            }

            printf("Confirm Order (Y/N): ");
            scanf(" %c",&confirm);

            break;


        case '2':
            printf("\nMAIN COURSE\n");

            printf("1. Roti - Rs.20\n");
            printf("2. Butter Naan - Rs.50\n");
            printf("3. Chicken Biryani - Rs.180\n");
            printf("4. Mutton Biryani - Rs.280\n");
            printf("5. Veg Biryani - Rs.160\n");
            printf("6. Chicken Butter Masala - Rs.220\n");
            printf("7. Chicken Kadai - Rs.230\n");
            printf("8. Chicken Fried Rice - Rs.200\n");
            printf("9. Paneer Butter Masala - Rs.180\n");
            printf("10. Dal Tadka - Rs.120\n");

            printf("Select item: ");
            scanf("%d",&item);

            switch(item)
            {
                case 1:
                    printf("Roti Price = Rs.20\n");
                    break;

                case 2:
                    printf("Butter Naan Price = Rs.50\n");
                    break;

                case 3:
                    printf("Chicken Biryani Price = Rs.180\n");
                    break;

                case 4:
                    printf("Mutton Biryani Price = Rs.280\n");
                    break;

                case 5:
                    printf("Veg Biryani Price = Rs.160\n");
                    break;

                case 6:
                    printf("Chicken Butter Masala Price = Rs.220\n");
                    break;

                case 7:
                    printf("Chicken Kadai Price = Rs.230\n");
                    break;

                case 8:
                    printf("Chicken Fried Rice Price = Rs.200\n");
                    break;

                case 9:
                    printf("Paneer Butter Masala Price = Rs.180\n");
                    break;

                case 10:
                    printf("Dal Tadka Price = Rs.120\n");
                    break;

                default:
                    printf("Invalid Item\n");
            }

            printf("Confirm Order (Y/N): ");
            scanf(" %c",&confirm);

            break;


        case '3':
            printf("\nDESSERT\n");

            printf("1. Gulab Jamun - Rs.80\n");
            printf("2. Ice Cream - Rs.100\n");
            printf("3. Brownie - Rs.120\n");
            printf("4. Chocolate Cake - Rs.150\n");
            printf("5. Rasmalai - Rs.120\n");
            printf("6. Gajar Halwa - Rs.100\n");
            printf("7. Fruit Salad - Rs.90\n");
            printf("8. Falooda - Rs.160\n");
            printf("9. Kheer - Rs.110\n");
            printf("10. Payasam - Rs.100\n");

            printf("Select item: ");
            scanf("%d",&item);

            switch(item)
            {
                case 1:
                    printf("Gulab Jamun Price = Rs.80\n");
                    break;

                case 2:
                    printf("Ice Cream Price = Rs.100\n");
                    break;

                case 3:
                    printf("Brownie Price = Rs.120\n");
                    break;

                case 4:
                    printf("Chocolate Cake Price = Rs.150\n");
                    break;

                case 5:
                    printf("Rasmalai Price = Rs.120\n");
                    break;

                case 6:
                    printf("Gajar Halwa Price = Rs.100\n");
                    break;

                case 7:
                    printf("Fruit Salad Price = Rs.90\n");
                    break;

                case 8:
                    printf("Falooda Price = Rs.160\n");
                    break;

                case 9:
                    printf("Kheer Price = Rs.110\n");
                    break;

                case 10:
                    printf("Payasam Price = Rs.100\n");
                    break;

                default:
                    printf("Invalid Item\n");
            }

            printf("Confirm Order (Y/N): ");
            scanf(" %c",&confirm);

            break;


        case '4':
            printf("Thank You! Visit Again.\n");
            break;


        default:
            printf("Invalid Choice!\n");
    }

    return 0;
}