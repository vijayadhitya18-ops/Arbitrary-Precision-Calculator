#include "main.h"

Number multiply_abs(Number *a, Number *b)
{
    Number result = {NULL, NULL, 1};

    insert_last(&result, 0);

    int position = 0;

    for (Dlist *temp2 = b->head;
         temp2 != NULL;
         temp2 = temp2->next)
    {
        Number partial = {NULL, NULL, 1};

        for (int i = 0; i < position; i++)
        {
            insert_last(&partial, 0);
        }

        int carry = 0;

        for (Dlist *temp1 = a->head;
             temp1 != NULL;
             temp1 = temp1->next)
        {
            int product =
                (temp1->data * temp2->data) + carry;

            insert_last(&partial, product % 10);

            carry = product / 10;
        }

        while (carry > 0)
        {
            insert_last(&partial, carry % 10);
            carry /= 10;
        }

        Number sum = add_abs(&result, &partial);

        free_number(&result);
        free_number(&partial);

        result = sum;

        position++;
    }

    remove_leading_zeros(&result);

    return result;
}

Number multiply_numbers(Number *a, Number *b)
{
    Number result = multiply_abs(a, b);

    result.sign = a->sign * b->sign;

    remove_leading_zeros(&result);

    return result;
}