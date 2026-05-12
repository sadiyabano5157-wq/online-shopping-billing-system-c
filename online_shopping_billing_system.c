#include<stdio.h>

int main()
{
    int choice, premium;

    float price, final_bill;

    printf("Enter Your Choice\n");

    printf("1 = Shoes\n");
    printf("2 = T-Shirt\n");
    printf("3 = Watch\n");
    printf("4 = Bag\n");
    printf("5 = Exit\n");

    scanf("%d", &choice);

    printf("Enter Premium Member Option\n");

    printf("1 = Yes\n");
    printf("0 = No\n");

    scanf("%d", &premium);

    switch(choice)
    {
        case 1:

            price = 2000;

            printf("Shoes Price = %.2f\n", price);

            if(premium == 1)
            {
                final_bill = price - 500;
            }
            else
            {
                final_bill = price;
            }

            printf("Final Bill For Shoes = %.2f\n", final_bill);

            break;

        case 2:

            price = 800;

            printf("T-Shirt Price = %.2f\n", price);

            if(premium == 1)
            {
                final_bill = price - 500;
            }
            else
            {
                final_bill = price;
            }

            printf("Final Bill For T-Shirt = %.2f\n", final_bill);

            break;

        case 3:

            price = 3500;

            printf("Watch Price = %.2f\n", price);

            if(premium == 1)
            {
                final_bill = price - 500;
            }
            else
            {
                final_bill = price;
            }

            printf("Final Bill For Watch = %.2f\n", final_bill);

            break;

        case 4:

            price = 1500;

            printf("Bag Price = %.2f\n", price);

            if(premium == 1)
            {
                final_bill = price - 500;
            }
            else
            {
                final_bill = price;
            }

            printf("Final Bill For Bag = %.2f\n", final_bill);

            break;

        case 5:

            printf("Thank You For Online Shopping\n");

            break;

        default:

            printf("Wrong Entry\n");
    }

    return 0;
}
