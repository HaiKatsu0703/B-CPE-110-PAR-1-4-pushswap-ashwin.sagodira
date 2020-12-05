/*
** EPITECH PROJECT, 2020
** sort_lost_numbers
** File description:
** sort_lost_numbers
*/

#include "my.h"

void swap(int *array)
{
    for (int i = 0; i < 1; i++) {
        int tmp = array[i];
        array[i] = array[i + 1];
        array[i + 1] = tmp;
    }
}

void rotate_left(int *array)
{
    for (int i = 0; array[i + 1] != '\0'; i++) {
        int tmp = array[i];
        array[i] = array[i + 1];
        array[i + 1] = tmp;
    }
}

void rotate_right(int *array)
{   
    int i = 0;
    for (i = 0; array[i] != '\0'; i++){
    }
    for (int j = i - 1; j != 0; j--) {
        int tmp = array[j];
        array[j] = array[j - 1];
        array[j - 1] = tmp;
    }
}

void sort_lost_numbers(int *array)
{
    int f = 0;
    
    //swap(array);
    //rotate_left(array);
    //rotate_right(array);
    while (array[f] != '\0') {
        my_put_nbr(array[f]);
        my_putchar(' ');
        f++;
    }
    my_putchar('\n');
}

int main()
{
    int array [6] = {15, 8, 42, 4, 16, 23};
    sort_lost_numbers(array);
}