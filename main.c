#include <stdio.h>

int main(){
    float celsius = 0.f;
    float fahrenheit = 0.f;
    char temp = '\0';
    float convertTemp = 0.f;
    printf("Temperature Conversion Program\n");
    printf("C. Celsius to Fahrenheit\n");
    printf("F. Fahrenheit to Celsius\n");
    printf("Is the temp in Celsius (C) or Fahrenheit (F): ");
    scanf(" %c",&temp);
    if(temp == 'C'){
        printf("Enter the temperature in Celsius: ");
        scanf("%f",&celsius);
        convertTemp = (celsius * 1.8) + 32;
        printf("%.1f Celsius is equal to %.1f Fahrenheit\n",celsius,convertTemp);
    }else if(temp == 'F'){
        printf("Enter the temperature in Fahrenheit: ");
        scanf("%f",&fahrenheit);
        convertTemp = (fahrenheit - 32) / 1.8;
        printf("%.1f Fahrenheit is equal to %.1f Celsius\n",fahrenheit,convertTemp);
    }else{
        printf("Your temp value invalid ");
    }
}
        