#include "syrup.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

static void syrup_print_impl(Syrup* self) {
    printf("Сироп: %s, Цена: %.2f руб.\n", self->name, self->price);
}

Syrup* syrup_create(const char* name, double price) {
    
    Syrup* s = (Syrup*)malloc(sizeof(Syrup));
    if (s == NULL) return NULL;

    s->name = (char*)malloc(strlen(name) + 1);
    strcpy(s->name, name);
    
    s->price = price;
    
    s->print_info = syrup_print_impl;

    return s; 
}

void syrup_destroy(Syrup* self) {
    if (self != NULL) {
        free(self->name); 
        free(self);      
    }
}