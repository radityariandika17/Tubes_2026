#include "parent1.h"
#include "relasi1.h"
void create_list_parent1(List_parent1 &L){
    L.first = nullptr;
    L.last = nullptr;
}
adr_parent1 alokasi_parent1(info_parent1 x){
    adr_parent1 p = new elm_parent1;
    p->info = x;
    p->next = nullptr;
    p->prev = nullptr;
    return p;
}

void insert_last_parent1(List_parent1 &L, adr_parent1 P){
    if (L.first == nullptr) {
        L.first = P;
        L.last = P;
    } else {
        P->prev = L.last;
        L.last->next = P;
        L.last = P;
    }
}

void delete_first_parent1(List_parent1 &L, adr_parent1 &P){
    if(L.first == nullptr){
        P = nullptr;
    } else if(L.first == L.last){
        P = L.first;
        L.first = nullptr;
        L.last = nullptr;
    } else {
        P = L.first;
        L.first = L.first->next;
        L.first->prev = nullptr;
        delete_first_rel1(P->relasi, P->relasi.first);          
    }
}
void delete_last_parent1(List_parent1 &L, adr_parent1 &P){
    if(L.first == nullptr){
        P = nullptr;
    } else if(L.first == L.last){
        P = L.first;
        L.first = nullptr;
        L.last = nullptr;
    } else {
        P = L.last;
        L.last = L.last->prev;
        L.last->next = nullptr;
    }
}
void delete_parent1(List_parent1 &L, adr_parent1 &P){

}

void print_list_parent1(List_parent1 L, bool all){
    
}
adr_parent1 find_element_parent1(List_parent1 L, info_parent1 x){

}

void add_child1(adr_parent1 &R, adr_child1 K){

}
void remove_child1(adr_parent1 &R, adr_child1 &K){

}