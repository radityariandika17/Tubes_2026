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
    create_list_rel1(p->relasi);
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
        delete_last_rel1(P->relasi, P->relasi.first);
    }
}
void delete_parent1(List_parent1 &L, adr_parent1 &P){
    if (L.first == nullptr) {
        P = nullptr;
    } else if (L.first == L.last) {
        P = L.first;
        L.first = nullptr;
        L.last = nullptr;
    } else {
        adr_parent1 Q = L.first;
        while (Q != nullptr && Q != P) {
            Q = Q->next;
        }
        if (Q != nullptr) {
            if (Q == L.first) {
                delete_first_parent1(L, P);
                delete_first_rel1(P->relasi, P->relasi.first);
            } else if (Q == L.last) {
                delete_last_parent1(L, P);
                delete_last_rel1(P->relasi, P->relasi.first);
            } else {
                Q->prev->next = Q->next;
                Q->next->prev = Q->prev;
                delete_rel1(Q->relasi, Q->relasi.first);
                delete Q;
            }
        }
    }

}

void print_list_parent1(List_parent1 L, bool all) {
    adr_parent1 P = L.first;

    while (P != nullptr) {
        cout << "ID Rute: " << P->info.id_rute << endl;
        cout << "Asal: " << P->info.asal_penerbangan << endl;
        cout << "Tujuan: " << P->info.tujuan_penerbangan << endl;
        cout << "Jarak: " << P->info.jarak << endl;
        cout << "Durasi: " << P->info.durasi << endl;

        if (all) {
             print_list_rel1(P->relasi, all);
        }

        P = P->next;
    }
}
adr_parent1 find_element_parent1(List_parent1 L, info_parent1 x){
    adr_parent1 P = L.first;
    while (P != nullptr) {
        if (P->info.tujuan_penerbangan == x.tujuan_penerbangan && P->info.asal_penerbangan == x.asal_penerbangan && P->info.id_rute == x.id_rute &&
 P->info.jarak == x.jarak && P->info.durasi == x.durasi) {
            return P;
        }
        P = P->next;
    }
    return nullptr;
}

void add_child1(adr_parent1 &R, adr_child1 K){
    if (R != nullptr && K != nullptr) {
        adr_rel1 P = find_element_rel1(R->relasi, K);

        if (P == nullptr) {
            P = alokasi_rel1(K);
            insert_last_rel1(R->relasi, P);
        }
    }
}
void remove_child1(adr_parent1 &R, adr_child1 &K){
    if (R != nullptr && K != nullptr) {
        adr_rel1 P = find_element_rel1(R->relasi, K);

        if (P != nullptr) {
            delete_rel1(R->relasi, P);
            delete P;
        }
    }
}