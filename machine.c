#include "machine.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

static Coffee* machine_brew_impl(CoffeeMachine* self, const char* size, double base_price) {
    printf("[%s] Начинаю готовить кофе размера %s...\n", self->brand, size);
    
    return coffee_create(size, base_price); 
}

CoffeeMachine* machine_create(const char* brand) {
    CoffeeMachine* m = (CoffeeMachine*)malloc(sizeof(CoffeeMachine));
    m->brand = (char*)malloc(strlen(brand) + 1);
    strcpy(m->brand, brand);
    
    m->brew = machine_brew_impl;
    
    return m;
}

void machine_destroy(CoffeeMachine* self) {
    if (self != NULL) {
        free(self->brand);
        free(self);
    }
}