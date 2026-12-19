#ifndef SYRUP_H
#define SYRUP_H

typedef struct Syrup {
    char* name;      
    double price;    
    
    void (*print_info)(struct Syrup* self);
} Syrup;

Syrup* syrup_create(const char* name, double price);

void syrup_destroy(Syrup* self);

#endif