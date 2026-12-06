#ifndef CIRCULARLIST_H_INCLUDED
#define CIRCULARLIST_H_INCLUDED
#include <iostream>
#include <string>

#define Nil NULL
using namespace std;

// Spesifikasi tipe infotype mahasiswa sesuai modul
struct mahasiswa {
    string nama;
    string nim;
    char jenis_kelamin;
    float ipk;
};

typedef mahasiswa infotype;
typedef struct ElmList *address;

// Definisi simpul elemen list
struct ElmList {
    infotype info;
    address next;
};

// Definisi struktur list
struct List {
    address First;
};

// Deklarasi 11 fungsi/prosedur ADT Circular List sesuai modul
void CreateList(List &L);
address alokasi(infotype x);
void dealokasi(address &P);
void insertFirst(List &L, address P);
void insertAfter(List &L, address Prec, address P);
void insertLast(List &L, address P);
void deleteFirst(List &L, address &P);
void deleteAfter(List &L, address Prec, address &P);
address findElm(List L, infotype x);
void deleteLast(List &L, address &P);
void printInfo(List L);

#endif // CIRCULARLIST_H_INCLUDED