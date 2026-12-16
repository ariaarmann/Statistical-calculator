#include <stdio.h>
#include <stdlib.h>
// Prototypes
double *array_get();
int array_size(double *array);
double average(const double *array, int size);
double median(const double *array, int size);
double mode(const double *array, int size);
double varianse(const double *array, int size);
double standard_deviation(const double *array, int size);
double CV(const double *array, int size);
double max(const double *array, int size);
double min(const double *array, int size);

double duplicate_count(double *array);
double num_count(double *array);

int main()
{
    // double my_arr[] = {1, 5, 3, 5, 8, 7, 9, 10, 12, 35, 51, 25, 74, 30, 12, 3, 2, 5, 8, 6, 4};

    // this pointer gets the array.
    double *ptr_array = array_get();
    if (ptr_array == NULL)
    {
        printf("Input error!\n");
        return 1;
    }
    // count of elements!
    int array_count = array_size(ptr_array);
    if(array_count == 0)
        return 1;
    // IT'S OUR ARRAY!!!!
    double array[array_count];
    for (int i = 0; i < array_count; i++)
    {
        array[i] = ptr_array[i];
    }

    free(ptr_array);

    for (int i = 0; i < array_count; i++)
        printf("%lf\n", array[i]);
    return 0;
}

// gets the elements from theclient and pass them as a pointer to array.
double *array_get()
{
    printf("Enter your numbers (SEPERATED BY COMMA): \n");

    // static double array[1000];

    double *array = malloc(1000 * sizeof(double));
    int i = 0;
    if (array == NULL)
        return NULL;
    while (i < 1001)
    {
        if (scanf("%lf", &array[i]) != 1)
        {
            free(array);
            return NULL;
        }

        if (array[i] == 0.001)
            break;
        i++;
    }
    return array;
}

// this funcion will get and pass the number of available elements.
int array_size(double *array)
{
    int count = 0;
    for (int i = 0; i < 1001; i++)
    {
        if (array[i] == 0.001)
        {
            count = i;
            break;
        }
        
    }
    return count;
}