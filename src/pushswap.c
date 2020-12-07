/*
** EPITECH PROJECT, 2020
** my_amazing_sorter
** File description:
** my_amazing_sorter
*/

#include "pushswap.h"
#include <stdlib.h>

int main(int argc, char **argv)
{
    int size = argc - 1;
    int *list = malloc(sizeof(int) * argc);
    int *list2 = malloc(sizeof(int) * argc);

    for (int i = 0; i < argc - 1; i++) {
        list[i] = my_str_int(argv[i + 1]);
    }

    pb(list, list2, size);
    pa(list, list2, size);    
    //rrr(list, list2, size);

    int i = 0 ;
   /* while (i < size) {
        my_put_nbr(list[i]);
        my_putchar(' ');
        i++;
    }
    my_putchar('\n');
    i = 0;
    while (list2[i] < size) {
        my_put_nbr(list2[i]);
        my_putchar(' ');
        i++;
    }*/
    my_putchar('\n');
    free(list);
    free(list2);
}