#include<stdio.h>
int main()
{
    float temp,converted_temperature;
    int choice;
    printf("Temperature convertion menu\n\n");
    printf("1.Temperature C to F\n");
    printf("2.Temperature F to C\n");
    printf ("Enter Your choice: ");
    scanf("%d",&choice);
    switch(choice)
    {
    case 1:
        {
            printf("C= ");
            scanf("%f",&temp);
            converted_temperature=temp*1.8+32;
            printf("Temperature in F=%f",converted_temperature);
            break;
        }
        case 2:
        {
            printf("F= ");
            scanf("%f",&temp);
            converted_temperature=((temp-32)*5)/9;
            printf("Temperature in C=%f",converted_temperature);
            break;
        }
        default:
            printf("Enter valid choice");
    }
return 0;
}
