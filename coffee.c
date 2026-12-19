#include "coffee.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

static void coffee_add_sugar_impl(Coffee* self, int spoons) {
    self->sugar_spoons += spoons;
    printf("Добавлено сахара: %d ложек. Всего: %d\n", spoons, self->sugar_spoons);
}

static void coffee_add_syrup_impl(Coffee* self, Syrup* syrup) {
    
    if (*(self->syrup_count) < 5) {
        self->syrups[*(self->syrup_count)] = syrup;
        (*(self->syrup_count))++;
        self->total_price += syrup->price;
        printf("Добавлен сироп: %s\n", syrup->name);
    } else {
        printf("Нельзя добавить больше 5 сиропов!\n");
    }
}

static void coffee_print_impl(Coffee* self) {
    printf("\n--- Ваш кофе ---\n");
    printf("Размер: %s\n", self->size);
    printf("Сахар: %d ложек\n", self->sugar_spoons);
    printf("Сиропы: ");
    if (*(self->syrup_count) == 0) printf("нет");
    for (int i = 0; i < *(self->syrup_count); i++) {
        printf("%s ", self->syrups[i]->name);
    }
    printf("\nИтоговая цена: %.2f руб.\n", self->total_price);
    printf("----------------\n");
}

Coffee* coffee_create(const char* size, double base_price) {
    Coffee* c = (Coffee*)malloc(sizeof(Coffee));
    
    c->size = (char*)malloc(strlen(size) + 1);
    strcpy(c->size, size);
    
    c->sugar_spoons = 0;
    c->total_price = base_price;
    
    c->syrup_count = (int*)malloc(sizeof(int));
    *(c->syrup_count) = 0; 
    
    c->add_sugar = coffee_add_sugar_impl;
    c->add_syrup = coffee_add_syrup_impl;
    c->print_info = coffee_print_impl;
    
    return c;
}

void coffee_destroy(Coffee* self) {
    if (self != NULL) {
        free(self->size);
        free(self->syrup_count); 
        free(self);
    }
}