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

void delete_first_parent1(List_parent1 &L, adr_parent1 &P) {
    if (L.first == nullptr) {
        P = nullptr;
    } else {
        P = L.first;

        if (L.first == L.last) {
            L.first = nullptr;
            L.last = nullptr;
        } else {
            L.first = P->next;
            L.first->prev = nullptr;
        }

        P->next = nullptr;
        P->prev = nullptr;

        adr_rel1 R;

        while (P->relasi.first != nullptr) {
            delete_first_rel1(P->relasi, R);
            delete R;
        }
    }
}
void delete_last_parent1(List_parent1 &L, adr_parent1 &P) {
    if (L.first == nullptr) {
        P = nullptr;
    } else {
        P = L.last;

        if (L.first == L.last) {
            L.first = nullptr;
            L.last = nullptr;
        } else {
            L.last = P->prev;
            L.last->next = nullptr;
        }

        P->next = nullptr;
        P->prev = nullptr;

        adr_rel1 R;

        while (P->relasi.first != nullptr) {
            delete_first_rel1(P->relasi, R);
            delete R;
        }
    }
}
void delete_parent1(List_parent1 &L, adr_parent1 &P) {
    adr_parent1 Q = L.first;

    while (Q != nullptr && Q != P) {
        Q = Q->next;
    }

    if (Q != nullptr) {
        if (P == L.first) {
            delete_first_parent1(L, P);
        } else if (P == L.last) {
            delete_last_parent1(L, P);
        } else {
            P->prev->next = P->next;
            P->next->prev = P->prev;

            P->next = nullptr;
            P->prev = nullptr;

            adr_rel1 R;

            while (P->relasi.first != nullptr) {
                delete_first_rel1(P->relasi, R);
                delete R;
            }
        }
    } else {
        P = nullptr;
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
            cout << endl;
            print_list_rel1(P->relasi, all);
        }
        cout << "\n----------------------------------------\n\n";
        P = P->next;
    }
}
adr_parent1 find_element_parent1(List_parent1 L, info_parent1 x) {
    adr_parent1 P = L.first;

    while (P != nullptr && P->info.id_rute != x.id_rute) {
        P = P->next;
    }
    return P;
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