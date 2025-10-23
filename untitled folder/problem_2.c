#include <stdio.h>

int main(void) {
    double temp, converted; //creating variable for temp, and then also converted temp
    char from, to; // creating a character variable from and to
    int stop = 0;//creating a variable called stop that has a set value of 0.

    while (!stop) {
        printf("Enter the temperature value: ");//ask for temperature value
        if (scanf("%lf", &temp) != 1) break;//if input is invalid, break the loop
        printf("Enter the original scale (C, F, or K): ");//ask for original scale
        scanf(" %c", &from);//store input into from variable
        printf("Enter the scale to convert to (C, F, or K): ");//ask for target scale
        scanf(" %c", &to);//store input into to variable
        // Convert input to Celsius as a base
        double tempC;// create variable for temp in celsius
        if (from == 'C' || from == 'c') tempC = temp; //if from is celsius, tempC is temp
        else if (from == 'F' || from == 'f') tempC = (temp - 32) * 5.0 / 9.0;//if from is fahrenheit, convert to celsius
        else if (from == 'K' || from == 'k') tempC = temp - 273.15;//if from is kelvin, convert to celsius
        else {//if input is invalid
            printf("Invalid input scale.\n");//print invalid message
            continue;
        }
        // Convert from Celsius to target
        if (to == 'C' || to == 'c') converted = tempC;//if to is celsius, converted is tempC
        else if (to == 'F' || to == 'f') converted = (tempC * 9.0 / 5.0) + 32;//if to is fahrenheit, convert from celsius to fahrenheit
        else if (to == 'K' || to == 'k') converted = tempC + 273.15;//if to is kelvin, convert from celsius to kelvin
        else {
            printf("Invalid target scale.\n");//if input is invalid, print invalid message
            continue;
        }
        // Determine category and advisory
        const char *category;// create variable for category
        const char *advisory;// create variable for advisory
        if (tempC <= 10) {//if temp in celsius is less than or equal to 10
            category = "Cold";//set category to cold
            advisory = "Bundle up!";//set advisory to bundle up
        } else if (tempC < 25) {//if temp in celsius is less than 25
            category = "Moderate";//set category to moderate
            advisory = "Nice day outside.";//set advisory to nice day
        } else {//if temp in celsius is 25 or more
            category = "Hot";//set category to hot
            advisory = "Drink lots of water!";//set advisory to drink water
        }
        printf("Converted temperature: %.2f %c\n", converted, to);//print converted temperature
        printf("Temperature category: %s\n", category);//print temperature category
        printf("Weather advisory: %s\n", advisory);//print weather advisory
        // Ask if user wants to stop
        printf("Enter 3 to stop, or any other number to continue: ");//ask if user wants to stop
        int choice;//create variable for choice
        scanf("%d", &choice);//store input into choice variable
        if (choice == 3) stop = 1;//if choice is 3, set stop to 1
    }
    printf("Program terminated.\n");//print termination message
    return 0;// end main function
}