#include <stdio.h>

int main()
{
    int customer_order;
    int quantity;
    int unit_price = 0;
    int total_price = 0;
    int grand_total = 0; // New variable to store the total of all orders
    char order_again;

    do
    {
        printf("\nWelcome to Fun Timez Restaurant:\n\n");

        printf("Menu card:\n");
        printf("1. Pizza - Rs.180\n");
        printf("2. Burger - Rs.100\n");
        printf("3. Dosa - Rs.120\n");
        printf("4. Idli - Rs.50\n");

        printf("\nEnter your choice (1-4): ");
        scanf("%d", &customer_order);

        printf("Enter the quantity: ");
        scanf("%d", &quantity);

        switch(customer_order)
        {
            case 1:
                unit_price = 180;
                printf("\nYou have selected: Pizza\n");
                break;
            case 2:
                unit_price = 100;
                printf("\nYou have selected: Burger\n");
                break;
            case 3:
                unit_price = 120;
                printf("\nYou have selected: Dosa\n");
                break;
            case 4:
                unit_price = 50;
                printf("\nYou have selected: Idli\n");
                break;
            default:
                printf("\nInvalid choice! Item not in our restaurant.\n");
                continue; // Skip calculation and go back to menu
        }

        total_price = unit_price * quantity;
        grand_total += total_price; // Add to total bill

        printf("Unit Price: Rs.%d\n", unit_price);
        printf("Quantity: %d\n", quantity);
        printf("Total Amount for this order: Rs.%d\n", total_price);

        printf("\nThank you for ordering at Fun Timez Restaurant!\n");

        printf("\nDo you want to order again? (y/n): ");
        scanf(" %c", &order_again); // Leading space handles newline character

    } while (order_again == 'y' || order_again == 'Y');

    // Display grand total after all orders
    printf("\nYour total bill for all orders is: Rs.%d\n", grand_total);
    printf("Visit us again. Have a great day!\n");

    return 0;
}

