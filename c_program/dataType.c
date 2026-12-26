#include <stdio.h>
int main()
{
    /*
    DATATYPE -- A data type tells the compiler what kind of value a variable holds, how much memory to reserve for it, and what operations are allowed on it.
    like :                    primitive datatype
        char     -   single charater                    || %c  || typical size - 1 byte
        int      -   interger value                     || %d  || 4 bytes
        float    -   decimal value (about 7 precision)  || %f  || 4 bytes
        double   -   decimal value (about 15 precision) || %lf || 8 bytess

                               derived datatype
        Arrayc   : many values of the same type, e.g. int marks[5];
        Pointer  : stores a memory address, e.g. int *p;
        Function : a type for functions
    */

    int a = 123;
    char b = 'c';
    float c  = 12.44;
    double d = 12.5345214;
    
    printf("%d\n",a);
    printf("%c\n",b);
    printf("%.2f\n",c);
    printf("%lf\n", d);

    // practice questions
    // Print your name, branch and year on three separate lines.
    printf("yuvank choudhary\n");
    printf("branch Computer Science Engineering\n");
    printf("3rd Year\n");

    // Store two numbers and print their sum and product.
    int num1 = 324;
    int num2 = 3;

    printf("%d\n", num1+num2);
    printf("%d\n", num1*num2);

    // Store the length and width of a rectangle and print its area.
    int length = 23;
    int width = 2;
    printf("the length of rectangle is %d and width is %d the area of rectangle is %d", length,width, length*width);

    return 0;
}