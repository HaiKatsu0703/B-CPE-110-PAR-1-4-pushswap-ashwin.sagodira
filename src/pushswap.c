/*
** EPITECH PROJECT, 2020
** my_amazing_sorter
** File description:
** my_amazing_sorter
*/

#include "pushswap.h"

void do_calc(int *list, int *list2, int size, int f)
{
    my_putstr("sa sa");
    for (int i = 0; i < size - 1; i++) {
        if (list[i] > list[i + 1]) {
            for (int j = 0; j < i; j++) {
                ra(list, size);
                my_putstr(" ra");
            }
            pb(list, list2, f);
            f++;
            ra(list, size);
            pb(list, list2, f);
            sb(list2);
            pa(list, list2, f);
            rra(list, size);
            f--;
            pa(list, list2, f);
            for (int j = 0; j < i; j++) {
                rra(list, size);
                my_putstr(" rra");
            }
            i = -1;
        }
    }
}

int main(int argc, char **argv)
{
    int status = 0;
    int size = argc - 1;
    int *list = malloc(sizeof(int) * size);
    int *list2 = malloc(sizeof(int) * size);
    int f = 0;

    for (int i = 0; i < size; i++)
        list[i] = my_getnbr(argv[i + 1]);
    for (int j = 0; list[j] <= list[j + 1] && j <= size - 2; j++)
        if (j == size - 2) {
            status = 1;
            return 0;
        }
    if (status == 0 && argc > 2) {
        do_calc(list, list2, size, f);
        my_putchar('\n');
        free(list);
        free(list2);
    }
}