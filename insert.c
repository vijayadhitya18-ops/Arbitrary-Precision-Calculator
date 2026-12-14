#include "main.h"

Dlist *create_node(int data)
{
    Dlist *new = malloc(sizeof(Dlist));

    if (new == NULL)
        return NULL;

    new->data = data;
    new->prev = NULL;
    new->next = NULL;

    return new;
}

void insert_last(Number *num, int data)
{
    Dlist *new = create_node(data);

    if (new == NULL)
        return;

    if (num->head == NULL)
    {
        num->head = new;
        num->tail = new;
    }
    else
    {
        new->prev = num->tail;
        num->tail->next = new;
        num->tail = new;
    }
}

void insert_first(Number *num, int data)
{
    Dlist *new = create_node(data);

    if (new == NULL)
        return;

    if (num->head == NULL)
    {
        num->head = new;
        num->tail = new;
    }
    else
    {
        new->next = num->head;
        num->head->prev = new;
        num->head = new;
    }
}

void delete_last(Number *num)
{
    if (num->tail == NULL)
        return;

    Dlist *temp = num->tail;

    if (num->head == num->tail)
    {
        num->head = NULL;
        num->tail = NULL;
    }
    else
    {
        num->tail = temp->prev;
        num->tail->next = NULL;
    }

    free(temp);
}

void free_number(Number *num)
{
    Dlist *temp;

    while (num->head != NULL)
    {
        temp = num->head;
        num->head = num->head->next;
        free(temp);
    }

    num->tail = NULL;
}

void remove_leading_zeros(Number *num)
{
    while (num->tail != NULL &&
           num->tail != num->head &&
           num->tail->data == 0)
    {
        delete_last(num);
    }

    if (num->head != NULL &&
        num->head == num->tail &&
        num->head->data == 0)
    {
        num->sign = 1;
    }
}

int parse_number(Number *num, const char *str)
{
    int i = 0;
    int len = strlen(str);

    free_number(num);
    num->sign = 1;

    if (len == 0)
        return 0;

    if (str[i] == '-' || str[i] == '+')
    {
        if (str[i] == '-')
            num->sign = -1;

        i++;
    }

    if (i == len)
        return 0;

    for (int j = i; j < len; j++)
    {
        if (!isdigit((unsigned char)str[j]))
        {
            free_number(num);
            return 0;
        }
    }

    /* Store digits in reverse order */
    for (int j = len - 1; j >= i; j--)
    {
        insert_last(num, str[j] - '0');
    }

    remove_leading_zeros(num);

    return 1;
}

void display_number(Number *num)
{
    if (num->head == NULL)
    {
        printf("0");
        return;
    }

    if (num->sign == -1)
        printf("-");

    Dlist *temp = num->tail;

    while (temp != NULL)
    {
        printf("%d", temp->data);
        temp = temp->prev;
    }
}