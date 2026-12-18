#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <conio.h> //for the menu!
#include <stdlib.h>

// Prototypes
int menu(void);
void clear_terminal(void);
void continue_(void);
double *array_get();
int array_size(double *array);
double *sort(double *array, int size);
int repeat(double *array, int size, double number);
double average(const double *array, int size);
double median(double *array, int size);
double *mode(double *array, int size);
double varianse(double *array, int size);
double standard_deviation(double *array, int size);
double CV(double *array, int size);
double max(const double *array, int size);
double min(const double *array, int size);

int main()
{

    // this pointer gets the array.
    double *ptr_array = array_get();
    if (ptr_array == NULL)
    {
        printf("Input error!\n");
        return 1;
    }

    // count of elements!
    int array_count = array_size(ptr_array);
    if (array_count == 0)
        return 1;

    // IT'S OUR ARRAY!!!!
    double array[array_count];
    for (int i = 0; i < array_count; i++)
    {
        array[i] = ptr_array[i];
    }

    free(ptr_array);
    int _switch = 0;
    do
    {

        _switch = menu();
        switch (_switch)
        {
        case 1:
        {
            clear_terminal();
            printf("The average of entered numbers is: %lf\n\n", average(array, array_count));
            continue_();
            break;
        }
        case 2:
        {
            clear_terminal();
            printf("The median of the entered numbers is: %lf\n\n", median(array, array_count));
            continue_();
            break;
        }
        case 3:
        {
            clear_terminal();
            double *modes = mode(array, array_count);
            if (modes == NULL)
                printf("The entered numbers have no mode.\n");

            else
            {
                printf("The mode(s) of the entered number :");
                int array_size_modes = modes[0];
                for (int i = 1; i < array_size_modes; i++)
                {
                    if (i == array_size_modes - 1)
                        printf(" %lf", modes[i]);
                    else
                        printf(" %lf ,", modes[i]);
                }
            }
            printf("\n\n");
            continue_();
            break;
        }
        case 4:
        {
            clear_terminal();
            printf("The populational variance of the entered numbers is: %lf\n\n", varianse(array, array_count));
            continue_();
            break;
        }
        case 5:
        {
            clear_terminal();
            printf("The standard deviation of the entered numbers is: %lf\n\n", standard_deviation(array, array_count));
            continue_();
            break;
        }
        case 6:
        {
            clear_terminal();
            printf("The coefficient of variation(CV) of the entered numbers is: %lf\n\n", CV(array, array_count));
            continue_();
            break;
        }
        case 7:
        {
            clear_terminal();
            printf("The maximum of the entered numbers is: %lf\n\n", max(array, array_count));
            continue_();
            break;
        }
        case 8:
        {
            clear_terminal();
            printf("The minimum of the entered numbers is: %lf\n\n", min(array, array_count));
            continue_();
            break;
        }
        case 9:
        {
            clear_terminal();
            printf("The sorted list: \n");
            double *sorted_array = sort(array, array_count);
            for (int i = 0; i < array_count; i++)
            {
                if (i == array_count - 1)
                    printf(" %lf", sorted_array[i]);
                else
                    printf(" %lf ,", sorted_array[i]);
            }
            printf("\n\n");
            continue_();
            break;
        }
        case 10:
        {
            clear_terminal();
            printf("The sorted list: \n");
            double *sorted_array = sort(array, array_count);
            for (int i = 0; i < array_count; i++)
            {
                if (i == array_count - 1)
                    printf("%lf", sorted_array[i]);
                else
                    printf(" %lf ,", sorted_array[i]);
            }
            printf("\n\n");
            printf("The average of entered numbers is: %lf\n", average(array, array_count));
            printf("The median of the entered numbers is: %lf\n", median(array, array_count));
            // for modes
            double *modes = mode(array, array_count);
            if (modes == NULL)
                printf("The entered numbers have no mode.");

            else
            {
                printf("The mode(s) of the entered number :");
                int array_size_modes = modes[0];
                for (int i = 1; i < array_size_modes; i++)
                {
                    if (i == array_size_modes - 1)
                        printf(" %lf", modes[i]);
                    else
                        printf(" %lf ,", modes[i]);
                }
            }
            printf("\n");
            printf("The populational variance of the entered numbers is: %lf\n", varianse(array, array_count));
            printf("The standard deviation of the entered numbers is: %lf\n", standard_deviation(array, array_count));
            printf("The coefficient of variation(CV) of the entered numbers is: %lf\n", CV(array, array_count));
            printf("The maximum of the entered numbers is: %lf\n", max(array, array_count));
            printf("The minimum of the entered numbers is: %lf\n\n", min(array, array_count));
            continue_();
            break;
        }
        case 0:
            return 0;
        }
    } while (_switch != 0);

    // beginnig!
    printf("The average of entered numbers is: %lf\n", average(array, array_count));
    // printing the listl

    // double *sorted_array = sort(array, array_count);
    // for (int i = 0; i < array_count; i++)
    //     printf("%lf\n", sorted_array[i]);

    printf("The median of the entered numbers is: %lf\n", median(array, array_count));

    // for modes
    double *modes = mode(array, array_count);
    if (modes == NULL)
        printf("The entered numbers have no mode.\n");

    else
    {
        printf("The mode(s) of the entered number :");
        int array_size_modes = modes[0];
        for (int i = 1; i < array_size_modes; i++)
        {
            if (i == array_size_modes - 1)
                printf(" %lf", modes[i]);
            else
                printf(" %lf ,", modes[i]);
        }
    }
    printf("\n");
    printf("The populational variance of the entered numbers is: %lf\n", varianse(array, array_count));
    printf("The standard deviation of the entered numbers is: %lf\n", standard_deviation(array, array_count));
    printf("The coefficient of variation(CV) of the entered numbers is: %lf\n", CV(array, array_count));
    printf("The maximum of the entered numbers is: %lf\n", max(array, array_count));
    printf("The minimum of the entered numbers is: %lf\n", min(array, array_count));
    return 0;
}
int menu(void)
{
    clear_terminal();
    printf("Statistical Calculator\n");
    printf("=============================\n");
    printf("1. Average\n2. Median\n3. Mode\n4. Populational Variance\n5. Standard deviation\n6. Coefficient of variation(CV)\n7. Maximum\n8. Minimum\n9. Sort\n10. Full report\n\n0.Exit\n");
    printf("Enter a valid number plz... ");
    int menu = 0;
    scanf("%d", &menu);
    return menu;
}
void continue_(void)
{
    printf("Press any key to continue... ");
    _getch();
}
void clear_terminal(void)
{
    system("cls");
}
// gets the elements from theclient and pass them as a pointer to array.
double *array_get()
{
    clear_terminal();
    printf("Statistical Calculator\n");
    printf("=============================\n");
    printf("Enter your numbers (SEPERATED BY SPACE): \n");
    printf("Enter (0.001) when inputing your numbers finished.\n");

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
            break;
        }
        count += 1;
    }
    return count;
}

// THis function will sorn the elements from lower to bigger.
double *sort(double *array, int size)
{
    for (int i = 0; i < size; i++)
    {
        for (int j = i; j < size; j++)
        {
            if (array[i] > array[j])
            {
                double tmp = array[i];
                array[i] = array[j];
                array[j] = tmp;
            }
        }
    }
    return array;
}

// average
double average(const double *array, int size)
{
    double sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += array[i];
    }
    double average = sum / (double)size;
    return average;
}
double median(double *array, int size)
{
    double *sortet_array = sort(array, size);
    double median = 0;
    if (size % 2 == 0)
    {
        median = (sortet_array[(size / 2) - 1] + sortet_array[(size / 2)]) / 2;
    }
    else
    {
        median = sortet_array[((size + 1) / 2) - 1];
    }
    return median;
}
double *mode(double *array, int size)
{

    double repeat_array[size];
    for (int i = 0; i < size; i++)
    {
        repeat_array[i] = repeat(array, size, array[i]);
    }
    double max_repeat = max(repeat_array, size);
    int repeat_max_repeat = repeat(repeat_array, size, max_repeat);
    // static double mode[repeat_max_repeat];
    double *mode = malloc((repeat_max_repeat + 1) * sizeof(double));
    if (repeat_max_repeat == size)
    {

        return NULL;
    }
    int mode_count = 1;
    for (int i = 0; i < size; i++)
    {
        if (repeat(array, size, array[i]) == max_repeat)
        {
            mode[mode_count] = array[i];
            mode_count += 1;
        }
    }

    for (int i = 1; i < mode_count; i++) // removes the repeatitions by shifting left the right side elements.
    {
        for (int j = i + 1; j < mode_count;)
        {
            if (mode[i] == mode[j])
            {
                for (int k = j; k < mode_count - 1; k++)
                {
                    mode[k] = mode[k + 1];
                }
                mode_count--;
            }
            else
                j++;
        }
    }

    // printf("\n\nMOODE COUNT : %d\n\n", mode_count);
    mode[0] = (double)mode_count; // puting the size of array in the first indesx :)
    return mode;
}

int repeat(double *array, int size, double number)
{
    int repeat = 0;
    for (int i = 0; i < size; i++)
    {
        if (array[i] == number)
            repeat += 1;
    }
    return repeat;
}

double varianse(double *array, int size)
{
    double averages = average(array, size);
    double sum_of_powered = 0;
    for (int i = 0; i < size; i++)
    {
        double powered_distance_from_average = pow(fabs((array[i] - averages)), 2);
        sum_of_powered += powered_distance_from_average;
        // printf("%lf\n", powered_distance_from_average);
    }
    double variance = sum_of_powered / (double)size;
    return variance;
}
double standard_deviation(double *array, int size)
{
    double varianse_ = varianse(array, size);
    double standard_deviation = sqrt(varianse_);
    return standard_deviation;
}
double CV(double *array, int size)
{
    double standard_deviation_ = standard_deviation(array, size);
    double average_ = average(array, size);
    double CV = standard_deviation_ / average_;
    return CV;
}
double max(const double *array, int size)
{
    double max = array[0];
    for (int i = 0; i < size; i++)
    {
        if (array[i] > max)
            max = array[i];
    }
    return max;
}
double min(const double *array, int size)
{
    double min = array[0];
    for (int i = 0; i < size; i++)
    {
        if (array[i] < min)
            min = array[i];
    }
    return min;
}
