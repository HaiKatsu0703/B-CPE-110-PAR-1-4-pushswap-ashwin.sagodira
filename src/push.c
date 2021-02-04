/*
** EPITECH PROJECT, 2020
** rotate
** File description:
** rotate
*/

#include "pushswap.h"

int *my_revstr_push(int *str, int size)
{
    int a;
    for (int i = 0; i != size ; i++) {
        a = str[i];
        str[i] = str[size];
        str[size] = a;
        size--;
    }
    return str;
}

int pb(int *list, int *list2, int size)
{
    int tmp = 0;
    if (size == 0)
        list2[0] = list[0];
    if (size == 1) {
        list2[1] = list2[0];
        list2[0] = list[0];
    }
    list[0] = 0;
    my_putstr(" pb");
}

int pa(int *list, int *list2, int size)
{
    if (size == 1) {
        list[0] = list2[0];
        list2[0] = list2[1];
    }
    if (size == 0) {
        list[0] = list2[0];
        list2[0] = list2[1];
        list2[0] = 0;
        list2[1] = 0;
    }
    my_putstr(" pa");    
}