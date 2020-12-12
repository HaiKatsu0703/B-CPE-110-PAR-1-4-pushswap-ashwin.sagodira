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
    int status = 0;
    int size = argc - 1;
    int *list = malloc(sizeof(int) * argc);
    int *list2 = malloc(sizeof(int) * argc);

    for (int i = 0; i < argc - 1; i++) {
        list[i] = my_str_int(argv[i + 1]);
    }
    list[size] = 9;
    for (int z = 0; z < size; z++) {    // Vérification si déja dans ordre
        if (list[z] > list[z + 1]) {
            pb(list, list2,size);
            z = size + 1;
            status = 1;
        }
    }
    int f = 0;

    if (status == 1)
        calc_a(list, size);
        calc_b(list2, size);
        ra(list, size * 2);
        pa(list, list2, size);
        /*for (int i = 0; i < size; i++) {
            if (list[i] > list2[f]) {
                for (int p = 0; p < f; p++)
                    ra(list, size);
                pa(list, list2, size);
                i = 0;
            }
        }*/


    int i = 0 ;

    my_putchar('\n');
    while (i < size) {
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
    }
    my_putchar('\n');
    free(list);
    free(list2);
}