#include <stdio.h>

/* Simple user-defined functions */
float area_square(float side)
{
    return side * side;
}

float area_rectangle(float length, float breadth)
{
    return length * breadth;
}

float area_triangle(float base, float height)
{
    return 0.5f * base * height;
}

/* Single function: returns square area, gives rectangle & triangle via pointers */
float calculate_areas(float side,
                      float length, float breadth,
                      float base, float height,
                      float *rect_area, float *tri_area)
{
    *rect_area = area_rectangle(length, breadth);
    *tri_area  = area_triangle(base, height);
    return area_square(side);          /* returned value */
}

int main(void)
{
    float side, length, breadth, base, height;
    float sq_area, rect_area, tri_area;

    printf("Enter side of square: ");
    scanf("%f", &side);

    printf("Enter length and breadth of rectangle: ");
    scanf("%f %f", &length, &breadth);

    printf("Enter base and height of triangle: ");
    scanf("%f %f", &base, &height);

    sq_area = calculate_areas(side, length, breadth, base, height,
                              &rect_area, &tri_area);

    /* All output is done from main */
    printf("\nArea of Square    = %.2f\n", sq_area);
    printf("Area of Rectangle = %.2f\n", rect_area);
    printf("Area of Triangle  = %.2f\n", tri_area);

    return 0;
}