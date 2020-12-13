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
    int i = 0;
    size--;
    while (i < size)
    {
        a = str[i];
        str[i] = str[size];
        str[size] = a;
        i++;
        size--;
    }
    return str;
}

int pb(int *list, int *list2, int size)
{
    int tmp;
    int i = 0;
    int j = 0;
    for (i = 0; i < size / 2; i++) {
        list2[i] = list[i];
        my_putstr("pb");
        if (j = 1 && i < size / 2 - 1)
            my_putstr(" ");   
        j = 1; 
    }
    for (int z = 0; z <= size / 2; z++)
        list[z] = list[z + (size / 2)];

    for (int j = size / 2 + 1; j < size; j++)
        list[j] = 0;
    list2[size / 2] = 9;
    //my_revstr_push(list2, size / 2);
}

int pa(int *list, int *list2, int size)
{
    int tmp;
    int i = 0;
    size /= 2;
    for (i = 0; i < size + 1; i++) {
        list[i + size + 1] = list[i];
        list[i] = 0;
    }
    int z = 0;
    while (z < 9) {
        list[z] = list[z + 1];
        z = z + 1;
    }
    for (int j = 0; j < size; j++) {
        list[j] = list2[j];
        my_putstr(" ");
        my_putstr("pa");
    }
    for (int clear = 0; clear < size * 2; clear++)
        list2[clear] = 0;
}