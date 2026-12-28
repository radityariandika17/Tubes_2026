
#include "../tipe_data.h"
#include "menu1.h"
#include "parent1.h"
#include "child1.h"
#include "relasi1.h"

void menu_1(List_parent1 &L_p1, List_child1 &L_c1) {

    adr_parent1 P_p1;
    adr_child1 P_c1;
    adr_rel1 P_r1;

    info_parent1 x_p1;
    info_child1 x_c1;

    int pilihan;

    do {
        cout << "\n==================================================\n";
        cout << "       MANAJEMEN RUTE DAN JADWAL PENERBANGAN\n";
        cout << "==================================================\n";
        cout << "1. Insert PARENT Baru\n";
        cout << "2. Show List PARENT\n";
        cout << "3. Search PARENT\n";
        cout << "4. Insert CHILD Baru\n";
        cout << "5. Show List CHILD\n";
        cout << "6. Search CHILD\n";
        cout << "7. Add CHILD ke dalam PARENT\n";
        cout << "8. Remove CHILD dari PARENT\n";
        cout << "9. Delete PARENT\n";
        cout << "10. Print All\n";
        cout << "0. Kembali\n";

        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {

        case 1:
            cout << "\n=== INSERT PARENT ===\n";

            cout << "ID Rute: ";
            cin >> x_p1.id_rute;

            P_p1 = find_element_parent1(L_p1, x_p1);

            if (P_p1 == nullptr) {
                cout << "Asal Penerbangan: ";
                getline(cin >> ws, x_p1.asal_penerbangan);

                cout << "Tujuan Penerbangan: ";
                getline(cin >> ws, x_p1.tujuan_penerbangan);

                cout << "Jarak (km): ";
                cin >> x_p1.jarak;

                cout << "Durasi (menit): ";
                cin >> x_p1.durasi;

                P_p1 = alokasi_parent1(x_p1);
                insert_last_parent1(L_p1, P_p1);

                cout << "Rute berhasil ditambahkan.\n";
            } else {
                cout << "ID Rute sudah terdaftar.\n";
            }
            break;

        case 2:
            cout << "\n=== SHOW LIST PARENT ===\n";

            if (L_p1.first != nullptr) {
                print_list_parent1(L_p1, false);
            } else {
                cout << "List rute kosong.\n";
            }
            break;

        case 3:
            cout << "\n=== SEARCH PARENT ===\n";

            cout << "Masukkan ID Rute: ";
            cin >> x_p1.id_rute;

            P_p1 = find_element_parent1(L_p1, x_p1);

            if (P_p1 != nullptr) {
                cout << "Rute ditemukan.\n";
                cout << "ID Rute: "
                     << P_p1->info.id_rute << endl;
                cout << "Asal: "
                     << P_p1->info.asal_penerbangan << endl;
                cout << "Tujuan: "
                     << P_p1->info.tujuan_penerbangan << endl;
                cout << "Jarak: "
                     << P_p1->info.jarak << endl;
                cout << "Durasi: "
                     << P_p1->info.durasi << endl;
            } else {
                cout << "Rute tidak ditemukan.\n";
            }
            break;

        case 4:
            cout << "\n=== INSERT CHILD ===\n";

            cout << "ID Flight: ";
            cin >> x_c1.id_flight;

            P_c1 = find_element_child1(L_c1, x_c1);

            if (P_c1 == nullptr) {
                cout << "Nama Pesawat: ";
                getline(cin >> ws, x_c1.nama_pesawat);

                cout << "Waktu Takeoff: ";
                cin >> x_c1.waktu_takeoff;

                cout << "Waktu Landing: ";
                cin >> x_c1.waktu_landing;

                cout << "Harga: ";
                cin >> x_c1.harga;

                cout << "Kapasitas: ";
                cin >> x_c1.kapasitas;

                P_c1 = alokasi_child1(x_c1);
                insert_last_child1(L_c1, P_c1);

                cout << "Jadwal berhasil ditambahkan.\n";
            } else {
                cout << "ID Flight sudah terdaftar.\n";
            }
            break;

        case 5:
            cout << "\n=== SHOW LIST CHILD ===\n";

            if (L_c1.first != nullptr) {
                print_list_child1(L_c1, true);
            } else {
                cout << "List jadwal kosong.\n";
            }
            break;

        case 6:
            cout << "\n=== SEARCH CHILD ===\n";

            cout << "Masukkan ID Flight: ";
            cin >> x_c1.id_flight;

            P_c1 = find_element_child1(L_c1, x_c1);

            if (P_c1 != nullptr) {
                cout << "Jadwal ditemukan.\n";
                cout << "ID Flight: "
                     << P_c1->info.id_flight << endl;
                cout << "Nama Pesawat: "
                     << P_c1->info.nama_pesawat << endl;
                cout << "Takeoff: "
                     << P_c1->info.waktu_takeoff << endl;
                cout << "Landing: "
                     << P_c1->info.waktu_landing << endl;
                cout << "Harga: "
                     << P_c1->info.harga << endl;
                cout << "Kapasitas: "
                     << P_c1->info.kapasitas << endl;
            } else {
                cout << "Jadwal tidak ditemukan.\n";
            }
            break;

        case 7:
            cout << "\n=== ADD CHILD KE PARENT ===\n";

            cout << "Masukkan ID Rute: ";
            cin >> x_p1.id_rute;

            cout << "Masukkan ID Flight: ";
            cin >> x_c1.id_flight;

            P_p1 = find_element_parent1(L_p1, x_p1);
            P_c1 = find_element_child1(L_c1, x_c1);

            if (P_p1 != nullptr && P_c1 != nullptr) {
                P_r1 = find_element_rel1(P_p1->relasi, P_c1);

                if (P_r1 == nullptr) {
                    add_child1(P_p1, P_c1);
                    cout << "Jadwal berhasil dihubungkan.\n";
                } else {
                    cout << "Relasi sudah tersedia.\n";
                }
            } else {
                cout << "Rute atau jadwal tidak ditemukan.\n";
            }
            break;

        case 8:
            cout << "\n=== REMOVE CHILD DARI PARENT ===\n";

            cout << "Masukkan ID Rute: ";
            cin >> x_p1.id_rute;

            cout << "Masukkan ID Flight: ";
            cin >> x_c1.id_flight;

            P_p1 = find_element_parent1(L_p1, x_p1);
            P_c1 = find_element_child1(L_c1, x_c1);

            if (P_p1 != nullptr && P_c1 != nullptr) {
                P_r1 = find_element_rel1(P_p1->relasi, P_c1);

                if (P_r1 != nullptr) {
                    remove_child1(P_p1, P_c1);
                    P_r1 = nullptr;

                    cout << "Relasi berhasil dihapus.\n";
                } else {
                    cout << "Relasi tidak ditemukan.\n";
                }
            } else {
                cout << "Rute atau jadwal tidak ditemukan.\n";
            }
            break;

        case 9:
            cout << "\n=== DELETE PARENT ===\n";

            cout << "Masukkan ID Rute: ";
            cin >> x_p1.id_rute;

            P_p1 = find_element_parent1(L_p1, x_p1);

            if (P_p1 != nullptr) {
                delete_parent1(L_p1, P_p1);

                delete P_p1;
                P_p1 = nullptr;

                cout << "Rute berhasil dihapus.\n";
            } else {
                cout << "Rute tidak ditemukan.\n";
            }
            break;

        case 10:
            cout << endl <<"               =+=+=+ PRINT ALL =+=+=+\n";
            cout << "==================================================\n";
            cout << "           DATA RUTE BESERTA RELASINYA\n";
            cout << "==================================================\n";
            print_list_parent1(L_p1, true);
            
            cout << "==================================================\n";
            cout << "               SELURUH DATA JADWAL\n";
            cout << "==================================================\n";
            print_list_child1(L_c1, true);
            break;

        case 0:
            cout << "Kembali ke menu utama.\n";
            break;

        default:
            cout << "Pilihan tidak valid.\n";
        }
        cout << "\n========================================\n\n";


    } while (pilihan != 0);
}
