#include <stdlib.h>
#include <stdio.h>
#include <string.h>

/**
 * @brief Para uso quando não existe sprintf com %f
 *
 * @param str[]
 * @param ndigit
 * @param val
 */
void float_to_str(char str[], int ndigit, float val)
{
    short int first_digits = 1, second_digits = 0;
    int integer = 0, decimals = 0;
    int i_val = (int)val;
    integer = i_val;
    decimals = (int)((val - integer)*1e9);

    while((i_val /= 10) != 0)
        first_digits++;
    if(ndigit >= first_digits)
        second_digits = ndigit - first_digits;
    else
        printf("Number too large for conversion\n");

//     itoa(integer, i, 10);
    char i[15], d[15];
    sprintf(i, "%d", integer);

    char negative_decimal = decimals < 0;
    if(negative_decimal)
    {
        decimals *= -1;
        if(integer > 0)
        {
            char i_aux[15];
            sprintf(i_aux, "-%s", i);
            sprintf(i, "%s", i_aux);
        }
        first_digits++;
    }
//     itoa(decimals, d, 10);
    sprintf(d, "%d", decimals);

    i[first_digits] = 0;
    d[second_digits] = 0;
    if(second_digits)
        sprintf(str, "%s.%s", i, d);
    else
        sprintf(str, "%s", i);
}

/**
 * @brief Para uso quando há sprintf com %f
 *
 * @param str[]
 * @param ndigit
 * @param val
 */
void float_to_str_2(char str[], int ndigit, float val)
{
    int first_digits = 1, second_digits = 0;
    int i_val = (int)val;

    while((i_val /= 10) != 0)
        first_digits++;

    if(ndigit >= first_digits)
        second_digits = ndigit - first_digits;
    else
        printf("Number too large\n");

    char format[8] = "%", aux[6];
    sprintf(aux, "%d.%df", first_digits, second_digits);
    strcat(format, aux);

    sprintf(str, format, val);
}

int main()
{
    float data = -120.025000000006;
    char string_data[15];

    float_to_str(string_data, 6, data);
    printf("%s\n", string_data);

    return 0;
}
