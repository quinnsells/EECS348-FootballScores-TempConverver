// Quinn Sells
// University of Kansas School of Engineering
// EECS 348
// Lab 4 - Temperature Conversion Utility
// Converts a given temperature from/to Farenheit, Celsius, or Kelvin. Also outputs a categorization and weather advisory.

#include <stdio.h>

float c_to_f(float celsius) { // Celsius to Farenheit
  return (9.0/5.0) * celsius + 32;
}

float f_to_c(float farenheit) { // Farenheit to Celsius
  return (5.0/9.0) * (farenheit - 32);
}

float c_to_k(float celsius) { // Celsius to Kelvin
  return celsius + 273.15;
}

float k_to_c(float kelvin) { // Kelvin to Celsius
  return kelvin - 273.15;
}

// Farenheit <-> Kelvin conversions are handled by nesting the above functions.

void categorize_temp(float celsius) { // Categorizes temp (using celsius) and delivers a weather advisory.
  if (celsius <= -100) {
    printf("Instant death from freezing. Typo maybe?\n");
  }
  else if (celsius < 0) {
    printf("Below freezing. Stay indoors. Wear multiple layers if you do leave your home.\n");
  }
  else if (celsius <= 10) {
    printf("Cold temperatures. Dress accordingly.\n");
  }
  else if (celsius <= 25) {
    printf("Comfortable temperatures. Have a great day!\n");
  }
  else if (celsius <= 35) {
    printf("Hot weather. Plan accordingly.\n");
  }
  else if (celsius < 100) {
    printf("Extreme heat. Stay indoors.\n");  
  }
  else {
    printf("Instant death from heat. Potential Nuclear detonation in the area. Typo maybe?\n");
  }
}

int main() {

  printf("\n========Temperature Conversion Utility========\n");
  int choice = 0;
  while (choice != 7) {
    printf("\n(1) Celsius to Farenheit\n");
    printf("(2) Farenheit to Celsius\n");
    printf("(3) Celsius to Kelvin\n");
    printf("(4) Kelvin to Celsius\n");
    printf("(5) Farenheit to Kelvin\n");
    printf("(6) Kelvin to Farenheit\n");
    printf("(7) Exit\n");
    printf("Select an option: ");
    scanf("%d", &choice);
    while (getchar() != '\n'); // Clears bad input from memory.

    if (choice == 1) { // C -> F
      printf("\nConverting from Celsius to Farenheit\n");
      printf("Enter the temperature in Celsius: ");
      float input;
      scanf("%f", &input);
      float result = c_to_f(input);
      printf("\nThe temperature in Farenheit is %.2f degrees.\n", result);
      categorize_temp(input);
    }
    else if (choice == 2) { // F -> C
      printf("\nConverting from Farenheit to Celsius\n");
      printf("Enter the temperature in Farenheit: ");
      float input;
      scanf("%f", &input);
      float result = f_to_c(input);
      printf("\nThe temperature in Celsius is %.2f degrees.\n", result);
      categorize_temp(result);
    }
    else if (choice == 3) { // C -> K
      printf("\nConverting from Celsius to Kelvin\n");
      printf("Enter the temperature in Celsius: ");
      float input;
      scanf("%f", &input);
      float result = c_to_k(input);
      printf("\nThe temperature in Kelvin is %.2f.\n", result);
      categorize_temp(input);
    }
    else if (choice == 4) { // K -> C
      printf("\nConverting from Kelvin to Celsius\n");
      printf("Enter the temperature in Kelvin: ");
      float input;
      scanf("%f", &input);
      while (input < 0) { // Ensures bad input doesn't bump user back to main menu
        printf("\n! Error: Kelvin cannot be negative !\n");
        printf("\nConverting from Kelvin to Celsius\n");
        printf("Enter the temperature in Kelvin: ");
        scanf("%f", &input);
      }
      float result = k_to_c(input);
      printf("\nThe temperature in Celsius is %.2f degrees.\n", result);
      categorize_temp(result);
      
    }
    else if (choice == 5) { // F -> K
      printf("\nConverting from Farenheit to Kelvin\n");
      printf("Enter the temperature in Farenheit: ");
      float input;
      scanf("%f", &input);
      float result = c_to_k(f_to_c(input));
      printf("\nThe temperature in Kelvin is %.2f.\n", result);
      categorize_temp(f_to_c(input));
    }
    else if (choice == 6) { // K -> F
      printf("\nConverting from Kelvin to Farenheit\n");
      printf("Enter the temperature in Kelvin: ");
      float input;
      scanf("%f", &input);
      while (input < 0) { // Same as comment in line 87
        printf("\n! Error. Kelvin cannot be negative !\n");
        printf("\nConverting from Kelvin to Farenheit\n");
        printf("Enter the temperature in Kelvin: ");
        scanf("%f", &input);
      }
      float result = c_to_f(k_to_c(input));
      printf("\nThe temperature in Farenheit is %.2f degrees.\n", result);
      categorize_temp(k_to_c(input));
    }
    else if (choice == 7) { // Exit
      printf("\nExiting. Have a nice day!\n");
    }
    else { // Bad input handling
      printf("\n! Error: Invalid input. Please enter a number 1-7 !\n");
    }
  }

  return 0;

  }
