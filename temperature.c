#include <stdio.h>
#include <ctype.h>

float to_celsius(float value, char scale) {
    if (scale == 'F') return (value - 32) * 5 / 9;
    if (scale == 'K') return value - 273.15;
    return value;
}

float from_celsius(float celsius, char scale) {
    if (scale == 'F') return celsius * 9 / 5 + 32;
    if (scale == 'K') return celsius + 273.15;
    return celsius;
}

void categorize(float celsius) {
    printf("Temperature category: ");
    if (celsius < 0) {
        printf("Freezing\nWeather advisory: Wear a jacke!t\n");
    } else if (celsius < 10) {
        printf("Cold\nWeather advisory: Bundle up!\n");
    } else if (celsius < 25) {
        printf("Comfortable\nWeather advisory: Enjoy the day!\n");
    } else if (celsius < 35) {
        printf("Hot\nWeather advisory: Drink lots of water!\n");
    } else {
        printf("Extreme Heat\nWeather advisory: Stay indoors!\n");
    }
}

int main() {
    float value;
    char from, to;

    printf("Enter the temperature value: ");
    if (scanf("%f", &value) != 1) {
        printf("Invalid temperature input.\n");
        return 1;
    }

    printf("Enter the original scale (C, F, or K): ");
    scanf(" %c", &from);
    from = toupper(from);

    printf("Enter the scale to convert to (C, F, or K): ");
    scanf(" %c", &to);
    to = toupper(to);

    if ((from != 'C' && from != 'F' && from != 'K') ||
        (to != 'C' && to != 'F' && to != 'K')) {
        printf("Invalid scale input.\n");
        return 1;
    }

    if (from == 'K' && value < 0) {
        printf("Invalid input: Kelvin cannot be negative.\n");
        return 1;
    }

    float celsius = to_celsius(value, from);
    float converted = from_celsius(celsius, to);

    printf("Converted temperature: %.2f %c\n", converted, to);
    categorize(celsius);

    return 0;
}
