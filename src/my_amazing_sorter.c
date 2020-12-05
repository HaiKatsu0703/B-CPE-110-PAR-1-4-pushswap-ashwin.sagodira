/*
** EPITECH PROJECT, 2020
** my_amazing_sorter
** File description:
** my_amazing_sorter
*/

#include "my.h"

void  my_amazing_sorter(int *array, int size)
{
    int f = 0;
    for (int i = 0; i < size; i++){
        if (array[i] > array[i + 1]) {
            int tmp = array[i];
            array[i] = array[i + 1];
            array[i + 1] = tmp;
            i = -1;
        }
    }
    while (array[f] != '\0') {
        my_put_nbr(array[f]);
        my_putchar(' ');
        f++;
    }
    my_putchar('\n');
}

int main(int argc, int *argv)
{
    //int array [7] = {15, 8, 42, 4, 77, 16, 23};
    my_amazing_sorter(argv, argc);
}