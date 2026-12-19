#ifndef MACHINE_H
#define MACHINE_H

#include "coffee.h"

typedef struct CoffeeMachine {
    char* brand; 
    
    Coffee* (*brew)(struct CoffeeMachine* self, const char* size, double base_price);
} CoffeeMachine;

CoffeeMachine* machine_create(const char* brand);
void machine_destroy(CoffeeMachine* self);

#endif