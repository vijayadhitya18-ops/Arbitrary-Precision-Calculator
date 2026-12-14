#include "main.h"

int compare_abs(Number *a, Number *b)
{
    Dlist *temp1 = a->tail;
    Dlist *temp2 = b->tail;

    int count1 = 0;
    int count2 = 0;

    while (temp1 != NULL)
    {
        count1++;
        temp1 = temp1->prev;
    }

    while (temp2 != NULL)
    {
        count2++;
        temp2 = temp2->prev;
    }

    if (count1 > count2)
        return 1;

    if (count1 < count2)
        return -1;

    temp1 = a->tail;
    temp2 = b->tail;

    while (temp1 != NULL)
    {
        if (temp1->data > temp2->data)
            return 1;

        if (temp1->data < temp2->data)
            return -1;

        temp1 = temp1->prev;
        temp2 = temp2->prev;
    }

    return 0;
}