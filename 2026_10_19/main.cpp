#include <iostream>

#include "main_items.hpp"
#include "main_functions.hpp"
#include "menu.hpp"

int main(){
    const Travel::option* current = &Travel::main;

    do{
        current = current->func(current);
        std::cout << std::endl;
    } while(true);
}
