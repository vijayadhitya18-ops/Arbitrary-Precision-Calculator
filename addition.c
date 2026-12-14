#include "main.h"

Number add_abs(Number *a, Number *b)
{
    Number result = {NULL, NULL, 1};

    Dlist *temp1 = a->head;
    Dlist *temp2 = b->head;

    int carry = 0;

    while (temp1 != NULL || temp2 != NULL || carry)
    {
        int sum = carry;

        if (temp1 != NULL)
        {
            sum += temp1->data;
            temp1 = temp1->next;
        }

        if (temp2 != NULL)
        {
            sum += temp2->data;
            temp2 = temp2->next;
        }

        insert_last(&result, sum % 10);

        carry = sum / 10;
    }

    remove_leading_zeros(&result);

    return result;
}

Number add_numbers(Number *a, Number *b)
{
    Number result = {NULL, NULL, 1};

    if (a->sign == b->sign)
    {
        result = add_abs(a, b);
        result.sign = a->sign;
    }
    else
    {
        int cmp = compare_abs(a, b);

        if (cmp == 0)
        {
            insert_last(&result, 0);
            result.sign = 1;
        }
        else if (cmp > 0)
        {
            result = subtract_abs(a, b);
            result.sign = a->sign;
        }
        else
        {
            result = subtract_abs(b, a);
            result.sign = b->sign;
        }
    }

    remove_leading_zeros(&result);

    return result;
}