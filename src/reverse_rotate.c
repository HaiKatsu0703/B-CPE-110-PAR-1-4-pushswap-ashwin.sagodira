/*
** EPITECH PROJECT, 2020
** reverse_rotate.c
** File description:
** reverse_rotate.c
*/

#include "pushswap.h"

void rra(int *list, int size)
{   
    int tmp;

    for (int i = size - 2; i > -1; i--) {
        tmp = list[i];
        list[i] = list[i + 1];
        list[i + 1] = tmp;
    }
    my_putstr(" rra");
}

void rrb(int *list, int size)
{   
    int i = size / 2 - 1;
    size = size / 2 - 1;
    for (int j = 0; j < i; j++) {
        int tmp = list[size];
        list[size] = list[size - 1];
        list[size - 1] = tmp;
        size--;
    }
    my_putstr(" rrb");
}

void rrr(int *list, int *list2, int size)
{   
    rra(list, size);
    rrb(list2, size);
    my_putstr(" ");
    my_putstr("rrr");
}