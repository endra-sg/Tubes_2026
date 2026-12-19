#include "../tipe_data.h"
#include "menu2.h"
#include "parent2.h"
#include "child2.h"
#include "relasi2.h"

void menu_2(List_parent2 &L_p2) {
    if (is_empty_parent2(L_p2)) {
        info_parent2 p;
        info_child2 c;
        adr_parent2 P1, P2, P3;

        p.id = "PK-GIA";
        p.tipePesawat = "Boeing_737-800";
        p.kapasitas = 189;
        P1 = alokasi_parent2(p);
        insert_last_parent2(L_p2, P1);

        c.id = "KRU-01";
        c.namaKru = "Capt_Made";
        c.jabatan = "Pilot";
        c.kodeFlight = "GA-610";
        add_child2(P1, alokasi_child2(c));

        c.id = "KRU-02";
        c.namaKru = "FO_Faiz";
        c.jabatan = "Co-Pilot";
        c.kodeFlight = "GA-610";
        add_child2(P1, alokasi_child2(c));

        c.id = "KRU-03";
        c.namaKru = "Sari_Melati";
        c.jabatan = "Pramugari";
        c.kodeFlight = "GA-610";
        add_child2(P1, alokasi_child2(c));

        p.id = "PK-GIC";
        p.tipePesawat = "Airbus_A330-300";
        p.kapasitas = 287;
        P2 = alokasi_parent2(p);
        insert_last_parent2(L_p2, P2);

        c.id = "KRU-04";
        c.namaKru = "Capt_Hendra";
        c.jabatan = "Pilot";
        c.kodeFlight = "GA-402";
        add_child2(P2, alokasi_child2(c));

        c.id = "KRU-05";
        c.namaKru = "FO_Bagas";
        c.jabatan = "Co-Pilot";
        c.kodeFlight = "GA-402";
        add_child2(P2, alokasi_child2(c));

        c.id = "KRU-06";
        c.namaKru = "Nadia_Putri";
        c.jabatan = "Pramugari";
        c.kodeFlight = "GA-402";
        add_child2(P2, alokasi_child2(c));

        p.id = "PK-GFA";
        p.tipePesawat = "Boeing_777-300ER";
        p.kapasitas = 393;
        P3 = alokasi_parent2(p);
        insert_last_parent2(L_p2, P3);

        c.id = "KRU-07";
        c.namaKru = "Capt_Arif";
        c.jabatan = "Pilot";
        c.kodeFlight = "GA-874";
        add_child2(P3, alokasi_child2(c));

        c.id = "KRU-08";
        c.namaKru = "FO_Kevin";
        c.jabatan = "Co-Pilot";
        c.kodeFlight = "GA-874";
        add_child2(P3, alokasi_child2(c));

        c.id = "KRU-09";
        c.namaKru = "Citra_Dewi";
        c.jabatan = "Pramugari";
        c.kodeFlight = "GA-874";
        add_child2(P3, alokasi_child2(c));

        c.id = "KRU-10";
        c.namaKru = "Rizky_Ananda";
        c.jabatan = "Pramugara";
        c.kodeFlight = "GA-874";
        add_child2(P3, alokasi_child2(c));

        cout << "Data dummy armada pesawat & kru berhasil dimuat.\n";
    }

    adr_parent2 P_p2;
    adr_child2 P_c2;

    info_parent2 x_p2;
    info_child2 x_c2;

    string namaTerhapus;
    string regTerhapus;
    int pilihan;

    do {
        cout << "\n==================================================\n";
        cout << "  MENU 2: MANAJEMEN ARMADA PESAWAT & KRU\n";
        cout << "==================================================\n";
        cout << "1.  Insert Pesawat Baru (Parent)\n";
        cout << "2.  Show List Pesawat (Parent)\n";
        cout << "3.  Search Pesawat by No. Registrasi (Parent)\n";
        cout << "4.  Insert Kru ke Pesawat (Child - Relasi Flight)\n";
        cout << "5.  Show List Kru dari Suatu Pesawat (Maju / Forward)\n";
        cout << "6.  Show List Kru Mundur dari Suatu Pesawat (Backward - DLL)\n";
        cout << "7.  Search Kru by ID dari Suatu Pesawat\n";
        cout << "8.  Remove Kru dari Suatu Pesawat\n";
        cout << "9.  Delete Pesawat (Cascading Delete)\n";
        cout << "10. Print All Armada Pesawat & Kru\n";
        cout << "0.  Kembali ke Menu Utama\n";
        cout << "Pilih menu Yang Anda Inginkan: ";
        cin >> pilihan;

        switch (pilihan) {
        case 1:
            cout << "\n--- INSERT ARMADA PESAWAT BARU ---\n";
            terima_data(x_p2, true);
            if (find_element_parent2(L_p2, x_p2) != nullptr) {
                cout << "Gagal: No. Registrasi pesawat '" << x_p2.id << "' sudah terdaftar.\n";
            } else {
                P_p2 = alokasi_parent2(x_p2);
                insert_last_parent2(L_p2, P_p2);
                cout << "Armada pesawat '" << x_p2.id << "' berhasil ditambahkan.\n";
            }
            break;
        case 2:
            cout << "\n=== DAFTAR ARMADA PESAWAT ===\n";
            print_list_parent2(L_p2, true);
            break;
        case 3:
            cout << "\n--- SEARCH ARMADA PESAWAT ---\n";
            terima_data(x_p2, false);
            P_p2 = find_element_parent2(L_p2, x_p2);
            if (P_p2 != nullptr) {
                cout << "Ditemukan -> ";
                print_data(P_p2->info, true);
                cout << endl;
            } else {
                cout << "Pesawat dengan No. Registrasi '" << x_p2.id << "' tidak ditemukan.\n";
            }
            break;
        case 4:
            cout << "\n--- INSERT KRU KE ARMADA PESAWAT ---\n";
            if (is_empty_parent2(L_p2)) {
                cout << "Daftar armada pesawat masih kosong. Tambahkan pesawat terlebih dahulu.\n";
            } else {
                terima_data(x_p2, false);
                P_p2 = find_element_parent2(L_p2, x_p2);
                if (P_p2 == nullptr) {
                    cout << "Pesawat dengan No. Registrasi '" << x_p2.id << "' tidak ditemukan.\n";
                } else {
                    terima_data(x_c2, true);
                    if (is_kru_exist_global(L_p2, x_c2.id)) {
                        cout << "Gagal: ID Kru '" << x_c2.id << "' sudah terdaftar.\n";
                    } else {
                        P_c2 = alokasi_child2(x_c2);
                        add_child2(P_p2, P_c2);
                        cout << "Kru '" << x_c2.namaKru << "' (" << x_c2.id
                             << ") berhasil ditugaskan ke pesawat " << P_p2->info.id
                             << " pada flight " << x_c2.kodeFlight << ".\n";
                    }
                }
            }
            break;
        case 5:
            cout << "\n--- DAFTAR KRU BERTUGAS (MAJU / FORWARD) ---\n";
            terima_data(x_p2, false);
            P_p2 = find_element_parent2(L_p2, x_p2);
            if (P_p2 == nullptr) {
                cout << "Pesawat '" << x_p2.id << "' tidak ditemukan.\n";
            } else {
                cout << "=== DAFTAR KRU PESAWAT: " << P_p2->info.id
                     << " (" << P_p2->info.tipePesawat << ") ===\n";
                print_list_child2(P_p2->child, true);
            }
            break;
        case 6:
            cout << "\n--- TELUSUR KRU MUNDUR (BACKWARD - DOUBLY LINKED LIST) ---\n";
            terima_data(x_p2, false);
            P_p2 = find_element_parent2(L_p2, x_p2);
            if (P_p2 == nullptr) {
                cout << "Pesawat '" << x_p2.id << "' tidak ditemukan.\n";
            } else {
                cout << "=== DAFTAR KRU MUNDUR PESAWAT: " << P_p2->info.id
                     << " (" << P_p2->info.tipePesawat << ") ===\n";
                print_list_child2_reverse(P_p2->child, true);
            }
            break;
        case 7:
            cout << "\n--- SEARCH KRU DALAM PESAWAT ---\n";
            terima_data(x_p2, false);
            P_p2 = find_element_parent2(L_p2, x_p2);
            if (P_p2 == nullptr) {
                cout << "Pesawat '" << x_p2.id << "' tidak ditemukan.\n";
            } else {
                terima_data(x_c2, false);
                P_c2 = find_element_child2(P_p2->child, x_c2);
                if (P_c2 != nullptr) {
                    cout << "Ditemukan -> ";
                    print_data(P_c2->info, true);
                    cout << endl;
                } else {
                    cout << "Kru dengan ID '" << x_c2.id
                         << "' tidak ditemukan pada pesawat " << P_p2->info.id << ".\n";
                }
            }
            break;
        case 8:
            cout << "\n--- REMOVE KRU DARI PESAWAT ---\n";
            terima_data(x_p2, false);
            P_p2 = find_element_parent2(L_p2, x_p2);
            if (P_p2 == nullptr) {
                cout << "Pesawat '" << x_p2.id << "' tidak ditemukan.\n";
            } else {
                terima_data(x_c2, false);
                P_c2 = find_element_child2(P_p2->child, x_c2);
                if (P_c2 == nullptr) {
                    cout << "Kru dengan ID '" << x_c2.id
                         << "' tidak ditemukan pada pesawat " << P_p2->info.id << ".\n";
                } else {
                    namaTerhapus = P_c2->info.namaKru;
                    remove_child2(P_p2, P_c2);
                    dealokasi_child2(P_c2);
                    cout << "Data kru '" << namaTerhapus << "' (" << x_c2.id
                         << ") berhasil dihapus dari pesawat " << P_p2->info.id << ".\n";
                }
            }
            break;
        case 9:
            cout << "\n--- DELETE ARMADA PESAWAT (CASCADING DELETE) ---\n";
            terima_data(x_p2, false);
            P_p2 = find_element_parent2(L_p2, x_p2);
            if (P_p2 == nullptr) {
                cout << "Pesawat '" << x_p2.id << "' tidak ditemukan.\n";
            } else {
                regTerhapus = P_p2->info.id;
                delete_parent2(L_p2, P_p2);
                dealokasi_parent2(P_p2);
                cout << "Armada '" << regTerhapus
                     << "' beserta seluruh data krunya berhasil dihapus.\n";
            }
            break;
        case 10:
            cout << "\n=== DAFTAR LENGKAP ARMADA PESAWAT & KRU ===\n";
            print_all_armada_kru(L_p2);
            break;
        case 0:
            cout << "Kembali ke menu utama.\n";
            break;
        default:
            cout << "Pilihan tidak valid.\n";
        }
    } while (pilihan != 0);
}
