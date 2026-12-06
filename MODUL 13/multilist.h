#ifndef MULTILIST_H_INCLUDED
#define MULTILIST_H_INCLUDED
#include <iostream>

#define Nil NULL
using namespace std;

typedef int infotypeanak;
typedef int infotypeinduk;
typedef struct elemen_list_induk *address;
typedef struct elemen_list_anak *address_anak;

struct elemen_list_anak {
    infotypeanak info;
    address_anak next;
    address_anak prev;
};

struct listanak {
    address_anak first;
    address_anak last;
};

struct elemen_list_induk {
    infotypeinduk info;
    listanak lanak;
    address next;
    address prev;
};

struct listinduk {
    address first;
    address last;
};

// Pengecekan apakah list kosong
bool ListEmpty(listinduk L);
bool ListEmptyAnak(listanak L);

// Pembuatan list kosong
void CreateList(listinduk &L);
void CreateListAnak(listanak &L);

// Manajemen memori
address alokasi(infotypeinduk P);
address_anak alokasiAnak(infotypeanak P);
void dealokasi(address P);
void dealokasiAnak(address_anak P);

// Pencarian elemen
address findElm(listinduk L, infotypeinduk X);
address_anak findElmAnak(listanak Lanak, infotypeanak X);

// Penambahan elemen
void insertFirst(listinduk &L, address P);
void insertLast(listinduk &L, address P);
void insertLastAnak(listanak &L, address_anak P);

// Penghapusan elemen
void delFirst(listinduk &L, address &P);
void delLast(listinduk &L, address &P);
void delP(listinduk &L, infotypeinduk X);
void delFirstAnak(listanak &L, address_anak &P);
void delLastAnak(listanak &L, address_anak &P);
void delPAnak(listanak &L, infotypeanak X);
void delAll(listinduk &L);

// Proses semua elemen
void printInfo(listinduk L);
int nbList(listinduk L);
int nbListAnak(listanak Lanak);

#endif // MULTILIST_H_INCLUDED