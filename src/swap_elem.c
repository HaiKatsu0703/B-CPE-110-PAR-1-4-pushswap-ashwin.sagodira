/*
** EPITECH PROJECT, 2020
** swap_elem
** File description:
** swap_elem
*/


#include "my.h"
#include <stdio.h>

void swap_elem(int *array, int index1, int index2)
{
    int tmp = array[index1];
    array[index1] = array[index2];
    array[index2] = tmp;
    printf("array [0]: %d\n", array[0]);
    printf("array [5]: %d\n", array[5]);
}
/*
int main()
{
    int array [6] = {1, 2, 3, 4, 5, 6};
    int index1 = 0;
    int index2 = 5;
    swap_elem(array, index1, index2);
}*/