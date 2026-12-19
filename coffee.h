#ifndef COFFEE_H
#define COFFEE_H

#include "syrup.h" 

typedef struct Coffee {
    char* size;           
    int sugar_spoons;     
    double total_price;   
    
    int* syrup_count;     
    
    Syrup* syrups[5];     

    void (*add_sugar)(struct Coffee* self, int spoons);
    void (*add_syrup)(struct Coffee* self, Syrup* syrup);
    void (*print_info)(struct Coffee* self);
} Coffee;

Coffee* coffee_create(const char* size, double base_price);
void coffee_destroy(Coffee* self);

#endif