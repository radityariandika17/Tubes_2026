#include <iostream>
#include "child1.h"
void create_list_child1(List_child1 &L) {
  L.first = nullptr;
}
adr_child1 alokasi_child1(info_child1 x){
  adr_child1 P = new elm_child1;
  P->info = x;
  P->next = nullptr; 
  return P;
}

void insert_last_child1(List_child1 &L, adr_child1 P) {
  adr_child1 q; 
  if (L.first == nullptr) {
    L.first = P; 
  } else {
    q = L.first;
    while (q->next != nullptr) {
      q = q->next;
    }
    q->next = P;
  }
}

void delete_first_child1(List_child1 &L, adr_child1 &P) {
  if (L.first == nullptr) {
    P = nullptr;
  } else {
  P = L.first;
  L.first = L.first->next;
  P->next = nullptr;
  }
}
