#include <iostream>

#include "menu.hpp"
#include "main_functions.hpp"

const Travel::option* Travel::close(const Travel::option* current){
    std::exit(0);
}

const Travel::option* Travel::show_menu(const Travel::option* current){
    std::cout<<"Здравствуй, пользователь!" << std::endl;
    for (int i = 0; i<current -> children_count; i++){
        std::cout<< current->children[i]->title << std::endl;
    }


    int user_input;
    std::cin >> user_input;
    std::cout << current->children[user_input-1]->title<<std::endl;
    return current->children[user_input-1];
}

const Travel::option* Travel::go_back_to_menu(const Travel::option* current){
    std::cout<< current->title<<std::endl;
    return current->parent->parent;
}

const Travel::option* Travel::go_back_to_regions(const Travel::option* current){
    std::cout<< current->title<<std::endl;
    return current->parent->parent;
}

const Travel::option* Travel::to_altai(const Travel::option* current){
    std::cout << current->title <<std::endl;
    return current->parent;
}

const Travel::option* Travel::to_gold_ring(const Travel::option* current){
    std::cout << current->title <<std::endl;
    return current->parent;
}

const Travel::option* Travel::to_vladivostok(const Travel::option* current){
    std::cout << current->title <<std::endl;
    return current->parent;
}

const Travel::option* Travel::to_sahalin(const Travel::option* current){
    std::cout << current->title <<std::endl;
    return current->parent;
}

const Travel::option* Travel::to_habarovsk(const Travel::option* current){
    std::cout << current->title <<std::endl;
    return current->parent;
}

