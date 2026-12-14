#include "main.h"

Number divide_numbers(Number *a, Number *b)
{
    Number quotient = {NULL, NULL, 1};
    Number remainder = {NULL, NULL, 1};

    insert_last(&quotient, 0);
    insert_last(&remainder, 0);

    if (b->head == NULL ||
        (b->head == b->tail && b->head->data == 0))
    {
        return quotient;
    }

    /* Process dividend from most significant digit */
    Dlist *temp = a->tail;

    while (temp != NULL)
    {
        /* remainder = remainder * 10 + digit */

        insert_first(&remainder, 0);

        remainder.head->data += temp->data;

        remove_leading_zeros(&remainder);

        int count = 0;

        /* Find quotient digit */
        while (compare_abs(&remainder, b) >= 0)
        {
            Number new_remainder = subtract_abs(&remainder, b);

            free_number(&remainder);

            remainder = new_remainder;

            count++;
        }

        /* Build quotient in reverse order */
        insert_first(&quotient, count);

        temp = temp->prev;
    }

    remove_leading_zeros(&quotient);

    quotient.sign = a->sign * b->sign;

    remove_leading_zeros(&quotient);

    free_number(&remainder);

    return quotient;
}