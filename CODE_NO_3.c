#include <stdio.h>

int main() {
    float radius, length, breadth, base, height, side;
    float area_circle, area_rect, area_tri, area_sq;

    printf("Enter radius of the circle: ");
    scanf("%f", &radius);
    area_circle = 3.14159 * radius * radius;
    printf("Area of Circle = %.2f\n\n", area_circle);

    printf("Enter length and breadth of the rectangle: ");
    scanf("%f %f", &length, &breadth);
    area_rect = length * breadth;
    printf("Area of Rectangle = %.2f\n\n", area_rect);

    printf("Enter base and height of the triangle: ");
    scanf("%f %f", &base, &height);
    area_tri = 0.5 * base * height;
    printf("Area of Triangle = %.2f\n\n", area_tri);

    printf("Enter side of the square: ");
    scanf("%f", &side);
    area_sq = side * side;
    printf("Area of Square = %.2f\n", area_sq);

    return 0;
}