#ifndef MAIN_H
#define MAIN_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

typedef struct node
{
    int data;
    struct node *prev;
    struct node *next;
} Dlist;

typedef struct
{
    Dlist *head;
    Dlist *tail;
    int sign;
} Number;

/* DLL functions */
Dlist *create_node(int data);
void insert_last(Number *num, int data);
void insert_first(Number *num, int data);
void delete_last(Number *num);
void free_number(Number *num);

/* Number functions */
int parse_number(Number *num, const char *str);
void remove_leading_zeros(Number *num);
void display_number(Number *num);

/* Comparison */
int compare_abs(Number *a, Number *b);

/* Arithmetic operations */
Number add_numbers(Number *a, Number *b);
Number subtract_numbers(Number *a, Number *b);
Number multiply_numbers(Number *a, Number *b);
Number divide_numbers(Number *a, Number *b);

/* Internal magnitude operations */
Number add_abs(Number *a, Number *b);
Number subtract_abs(Number *a, Number *b);
Number multiply_abs(Number *a, Number *b);

#endif