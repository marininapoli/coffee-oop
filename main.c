#include <stdio.h>
#include "machine.h"

int main() {
    CoffeeMachine* my_machine = machine_create("SuperBarista 3000");
    
    Syrup* vanilla = syrup_create("Ванильный", 50.0);
    Syrup* caramel = syrup_create("Карамельный", 60.0);
    Syrup* coconut = syrup_create("Кокосовый", 70.0);     
    Syrup* chocolate = syrup_create("Шоколадный", 55.0);   
    Syrup* hazelnut = syrup_create("Лесной орех", 80.0);   

    int choice;
    const char* size_str;
    double base_price;

    printf("\n=== Добро пожаловать в кофемашину %s ===\n", "SuperBarista 3000");
    printf("Выберите размер кофе:\n");
    printf("1. Маленький (100 руб.)\n");
    printf("2. Средний (150 руб.)\n");
    printf("3. Большой (200 руб.)\n");
    printf("Ваш выбор (1-3): ");
    scanf("%d", &choice);

    if (choice == 1) {
        size_str = "Маленький";
        base_price = 100.0;
    } else if (choice == 2) {
        size_str = "Средний";
        base_price = 150.0;
    } else {
        size_str = "Большой";
        base_price = 200.0;
    }
    Coffee* my_coffee = my_machine->brew(my_machine, size_str, base_price);

    int sugar;
    printf("\nСколько ложек сахара добавить? (0-5): ");
    scanf("%d", &sugar);
    if (sugar > 0) {
        my_coffee->add_sugar(my_coffee, sugar);
    }

    printf("\nХотите добавить сиропы?\n");
    while (1) {
        printf("1. Ванильный 🍦 (+50 руб.)\n");
        printf("2. Карамельный 🍯 (+60 руб.)\n");
        printf("3. Кокосовый 🥥 (+70 руб.)\n");
        printf("4. Шоколадный 🍫 (+55 руб.)\n");
        printf("5. Лесной орех 🌰 (+80 руб.)\n");
        printf("0. Закончить выбор 😊\n");
        printf("Ваш выбор: ");
        scanf("%d", &choice);

        if (choice == 0) {
            break; 
        } else if (choice == 1) {
            my_coffee->add_syrup(my_coffee, vanilla);
        } else if (choice == 2) {
            my_coffee->add_syrup(my_coffee, caramel);
        } else if (choice == 3) {
            my_coffee->add_syrup(my_coffee, coconut);    
        } else if (choice == 4) {
            my_coffee->add_syrup(my_coffee, chocolate);  
        } else if (choice == 5) {
            my_coffee->add_syrup(my_coffee, hazelnut);   
        } else {
            printf("Неверный ввод, попробуйте снова.\n");
        }
    }

    my_coffee->print_info(my_coffee);

    coffee_destroy(my_coffee);
    syrup_destroy(vanilla);
    syrup_destroy(caramel);
    syrup_destroy(coconut);      
    syrup_destroy(chocolate);    
    syrup_destroy(hazelnut);     
    machine_destroy(my_machine);

    return 0;
}