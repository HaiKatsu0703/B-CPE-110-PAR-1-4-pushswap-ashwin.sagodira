/*
** EPITECH PROJECT, 2020
** my_amazing_sorter
** File description:
** my_amazing_sorter
*/

#include "my.h"
#include <stdlib.h>

void sa(int *array)
{
    for (int i = 0; i < 1; i++) {
        int tmp = array[i];
        array[i] = array[i + 1];
        array[i + 1] = tmp;
    }
}

void ra(int *array)
{
    for (int i = 0; array[i + 1] != '\0'; i++) {
        int tmp = array[i];
        array[i] = array[i + 1];
        array[i + 1] = tmp;
    }
}

void rra(int *array)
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

int main(int argc, char **argv)
{
    int f = 0 ;
    int *list = malloc(sizeof(int) * argc);
    int *list2 = malloc(sizeof(int) * argc);
    for (int i = 0; i < argc - 1; i++) {
        list[i] = my_str_int(argv[i + 1]);
    }
    
    //sa(list);
    while (list[f] != '\0') {
        my_put_nbr(list[f]);
        my_putchar(' ');
        f++;
    }
    my_putchar('\n');
    while (list2[f] != '\0') {
        my_put_nbr(list2[f]);
        my_putchar(' ');
        f++;
    }
    my_putchar('\n');
    free(list);
    free(list2);
}