/*
** EPITECH PROJECT, 2020
** my_getnbr
** File description:
** my_getnbr
*/

#include <unistd.h>
#include <criterion/criterion.h>

void my_putchar_two(char c)
{
    write(1, &c, 1);
}

int my_getnbr(char *str)
{
    int z = 0;
    int res = 0;
    int flag = 0;

    if (str[z] == '-') {
        flag = 1;
        for (; str[z + 1] != '\0'; z++)
            str[z] = str[z + 1];
        str[z] = '\0';
    }
    for (z = 0; (str[z] >= '0') && (str[z] <= '9'); z++)
        res = res * 10 + (str[z] - '0');
    if ((res <= -2147483647) || (res >= 2147483647)) {
        my_putchar_two('0');
        return 84;
    }
    while (str[z] != ((str[z] >= '0') && (str[z] <= '9')))
        z++;
    (flag == 1) ? res = res * (-1) : 0;
    return ((int)res);
}