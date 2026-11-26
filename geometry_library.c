#include <stdio.h>

#define PI 3.14159

double areaOfCircle(double radius) {
    if (radius < 0) {
        printf("Error: Radius cannot be negative.\n");
        return 0.0;
    }
    return PI * radius * radius;
}

double areaOfRectangle(double length, double width) {
    if (length < 0 || width < 0) {
        printf("Error: Length and width cannot be negative.\n");
        return 0.0;
    }
    return length * width;
}

double perimeterOfRectangle(double length, double width) {
    if (length < 0 || width < 0) {
        printf("Error: Length and width cannot be negative.\n");
        return 0.0;
    }
    return 2.0 * (length + width);
}

double areaOfTriangle(double base, double height) {
    if (base < 0 || height < 0) {
        printf("Error: Base and height cannot be negative.\n");
        return 0.0;
    }
    return 0.5 * base * height;
}

double areaOfSquare(double side) {
    if (side < 0) {
        printf("Error: Side cannot be negative.\n");
        return 0.0;
    }
    return side * side;
}

void displayMenu() {
    printf("\n===== GEOMETRY CALCULATOR =====\n");
    printf("1. Area of Circle\n");
    printf("2. Area of Rectangle\n");
    printf("3. Area of Triangle\n");
    printf("4. Area of Square\n");
    printf("5. Perimeter of Rectangle\n");
    printf("6. Calculate All\n");
    printf("7. Exit\n");
    printf("Enter your choice: ");
}

int main() {
    int choice;
    double radius, length, width, base, height, side, area;

    do {
        displayMenu();
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number.\n");
            while (getchar() != '\n');
            choice = 0;
            continue;
        }

        switch (choice) {
            case 1:
                printf("Enter radius: ");
                scanf("%lf", &radius);
                area = areaOfCircle(radius);
                if (radius >= 0) {
                    printf("Area of circle: %.2f\n", area);
                }
                break;

            case 2:
                printf("Enter length: ");
                scanf("%lf", &length);
                printf("Enter width: ");
                scanf("%lf", &width);
                area = areaOfRectangle(length, width);
                if (length >= 0 && width >= 0) {
                    printf("Area of rectangle: %.2f\n", area);
                }
                break;

            case 3:
                printf("Enter base: ");
                scanf("%lf", &base);
                printf("Enter height: ");
                scanf("%lf", &height);
                area = areaOfTriangle(base, height);
                if (base >= 0 && height >= 0) {
                    printf("Area of triangle: %.2f\n", area);
                }
                break;

            case 4:
                printf("Enter side: ");
                scanf("%lf", &side);
                area = areaOfSquare(side);
                if (side >= 0) {
                    printf("Area of square: %.2f\n", area);
                }
                break;

            case 5:
                printf("Enter length: ");
                scanf("%lf", &length);
                printf("Enter width: ");
                scanf("%lf", &width);
                if (length >= 0 && width >= 0) {
                    printf("Perimeter of rectangle: %.2f\n", perimeterOfRectangle(length, width));
                } else {
                    perimeterOfRectangle(length, width);
                }
                break;

            case 6:
                printf("Enter radius (circle): ");
                scanf("%lf", &radius);
                printf("Enter length and width (rectangle): ");
                scanf("%lf %lf", &length, &width);
                printf("Enter base and height (triangle): ");
                scanf("%lf %lf", &base, &height);
                printf("Enter side (square): ");
                scanf("%lf", &side);

                if (radius >= 0) {
                    printf("Area of circle: %.2f\n", areaOfCircle(radius));
                } else {
                    areaOfCircle(radius);
                }

                if (length >= 0 && width >= 0) {
                    printf("Area of rectangle: %.2f\n", areaOfRectangle(length, width));
                    printf("Perimeter of rectangle: %.2f\n", perimeterOfRectangle(length, width));
                } else {
                    areaOfRectangle(length, width);
                }

                if (base >= 0 && height >= 0) {
                    printf("Area of triangle: %.2f\n", areaOfTriangle(base, height));
                } else {
                    areaOfTriangle(base, height);
                }

                if (side >= 0) {
                    printf("Area of square: %.2f\n", areaOfSquare(side));
                } else {
                    areaOfSquare(side);
                }
                break;

            case 7:
                printf("Goodbye!\n");
                break;

            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 7);

    return 0;
}