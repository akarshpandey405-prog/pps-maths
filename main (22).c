
#include <stdio.h>
#include <math.h> // Required for the sqrt() function

int main() {
    float a, b, c, s, area;

    // Prompt the user to enter the three sides of the triangle
    printf("Enter the lengths of the three sides of the triangle:\n");
    scanf("%f %f %f", &a, &b, &c);

    // Calculate the semi-perimeter (s)
    s = (a + b + c) / 2;

    // Calculate the area using Heron's formula
    // Heron's formula: Area = sqrt(s * (s - a) * (s - b) * (s - c))
    area = sqrt(s * (s - a) * (s - b) * (s - c));

    // Print the calculated area
    // Using "%.2f" to display the area with 2 decimal places
    printf("The area of the triangle is: %.2f\n", area);

    return 0;
}