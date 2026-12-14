#include "main.h"

Number subtract_abs(Number *a, Number *b)
{
    Number result = {NULL, NULL, 1};

    Dlist *temp1 = a->head;
    Dlist *temp2 = b->head;

    int borrow = 0;

    while (temp1 != NULL)
    {
        int sub = temp1->data - borrow;

        if (temp2 != NULL)
        {
            sub -= temp2->data;
            temp2 = temp2->next;
        }

        if (sub < 0)
        {
            sub += 10;
            borrow = 1;
        }
        else
        {
            borrow = 0;
        }

        insert_last(&result, sub);

        temp1 = temp1->next;
    }

    remove_leading_zeros(&result);

    return result;
}

Number subtract_numbers(Number *a, Number *b)
{
    Number temp = *b;

    temp.sign = -temp.sign;

    return add_numbers(a, &temp);
}