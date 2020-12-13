/*
** EPITECH PROJECT, 2020
** swap
** File description:
** swap
*/

#include "pushswap.h"

void sa(int *list)
{
    for (int i = 0; i < 1; i++) {
        int tmp = list[i];
        list[i] = list[i + 1];
        list[i + 1] = tmp;
        my_putstr(" ");
        my_putstr("sa");
    }
}

void sb(int *list)
{
    for (int i = 0; i < 1; i++) {
        int tmp = list[i];
        list[i] = list[i + 1];
        list[i + 1] = tmp;
        my_putstr(" ");
        my_putstr("sb");
    }
}

void sc(int *list, int *list2)
{
    sa(list);
    sb(list2);
    my_putstr(" ");
    my_putstr("sc");
}