#include "multilist.h"

bool ListEmpty(listinduk L) {
    return (L.first == Nil && L.last == Nil);
}

bool ListEmptyAnak(listanak L) {
    return (L.first == Nil && L.last == Nil);
}

void CreateList(listinduk &L) {
    L.first = Nil;
    L.last = Nil;
}

void CreateListAnak(listanak &L) {
    L.first = Nil;
    L.last = Nil;
}

address alokasi(infotypeinduk P) {
    address p = new elemen_list_induk;
    if (p != Nil) {
        p->info = P;
        p->next = Nil;
        p->prev = Nil;
        CreateListAnak(p->lanak);
    }
    return p;
}

address_anak alokasiAnak(infotypeanak P) {
    address_anak p = new elemen_list_anak;
    if (p != Nil) {
        p->info = P;
        p->next = Nil;
        p->prev = Nil;
    }
    return p;
}

void dealokasi(address P) {
    delete P;
}

void dealokasiAnak(address_anak P) {
    delete P;
}

address findElm(listinduk L, infotypeinduk X) {
    address p = L.first;
    while (p != Nil) {
        if (p->info == X) {
            return p;
        }
        p = p->next;
    }
    return Nil;
}

address_anak findElmAnak(listanak Lanak, infotypeanak X) {
    address_anak p = Lanak.first;
    while (p != Nil) {
        if (p->info == X) {
            return p;
        }
        p = p->next;
    }
    return Nil;
}

void insertFirst(listinduk &L, address P) {
    if (ListEmpty(L)) {
        L.first = P;
        L.last = P;
    } else {
        P->next = L.first;
        L.first->prev = P;
        L.first = P;
    }
}

void insertLast(listinduk &L, address P) {
    if (ListEmpty(L)) {
        insertFirst(L, P);
    } else {
        P->prev = L.last;
        L.last->next = P;
        L.last = P;
    }
}

void insertLastAnak(listanak &L, address_anak P) {
    if (ListEmptyAnak(L)) {
        L.first = P;
        L.last = P;
    } else {
        P->prev = L.last;
        L.last->next = P;
        L.last = P;
    }
}

void delFirst(listinduk &L, address &P) {
    if (!ListEmpty(L)) {
        P = L.first;
        if (L.first == L.last) {
            L.first = Nil;
            L.last = Nil;
        } else {
            L.first = L.first->next;
            L.first->prev = Nil;
            P->next = Nil;
        }
    }
}

void delLast(listinduk &L, address &P) {
    if (!ListEmpty(L)) {
        P = L.last;
        if (L.first == L.last) {
            L.first = Nil;
            L.last = Nil;
        } else {
            L.last = L.last->prev;
            L.last->next = Nil;
            P->prev = Nil;
        }
    }
}

void delFirstAnak(listanak &L, address_anak &P) {
    if (!ListEmptyAnak(L)) {
        P = L.first;
        if (L.first == L.last) {
            L.first = Nil;
            L.last = Nil;
        } else {
            L.first = L.first->next;
            L.first->prev = Nil;
            P->next = Nil;
        }
    }
}

void delLastAnak(listanak &L, address_anak &P) {
    if (!ListEmptyAnak(L)) {
        P = L.last;
        if (L.first == L.last) {
            L.first = Nil;
            L.last = Nil;
        } else {
            L.last = L.last->prev;
            L.last->next = Nil;
            P->prev = Nil;
        }
    }
}

void delPAnak(listanak &L, infotypeanak X) {
    address_anak p = findElmAnak(L, X);
    if (p != Nil) {
        if (p == L.first) {
            delFirstAnak(L, p);
        } else if (p == L.last) {
            delLastAnak(L, p);
        } else {
            p->prev->next = p->next;
            p->next->prev = p->prev;
            p->next = Nil;
            p->prev = Nil;
        }
        dealokasiAnak(p);
    }
}

void delP(listinduk &L, infotypeinduk X) {
    address p = findElm(L, X);
    if (p != Nil) {
        address_anak panak;
        while (!ListEmptyAnak(p->lanak)) {
            delFirstAnak(p->lanak, panak);
            dealokasiAnak(panak);
        }

        if (p == L.first) {
            delFirst(L, p);
        } else if (p == L.last) {
            delLast(L, p);
        } else {
            p->prev->next = p->next;
            p->next->prev = p->prev;
            p->next = Nil;
            p->prev = Nil;
        }
        dealokasi(p);
    }
}

void delAll(listinduk &L) {
    address p;
    while (!ListEmpty(L)) {
        delFirst(L, p);
        address_anak panak;
        while (!ListEmptyAnak(p->lanak)) {
            delFirstAnak(p->lanak, panak);
            dealokasiAnak(panak);
        }
        dealokasi(p);
    }
}

void printInfo(listinduk L) {
    address p = L.first;
    if (ListEmpty(L)) {
        cout << "List Induk Kosong" << endl;
        return;
    }
    while (p != Nil) {
        cout << "[Pegawai " << p->info << "]";
        address_anak pa = p->lanak.first;
        if (pa == Nil) {
            cout << " -> Tidak ada anak";
        } else {
            cout << " -> Anak: ";
            while (pa != Nil) {
                cout << pa->info << " ";
                pa = pa->next;
            }
        }
        cout << endl;
        p = p->next;
    }
}

int nbList(listinduk L) {
    int cnt = 0;
    address p = L.first;
    while (p != Nil) {
        cnt++;
        p = p->next;
    }
    return cnt;
}

int nbListAnak(listanak Lanak) {
    int cnt = 0;
    address_anak p = Lanak.first;
    while (p != Nil) {
        cnt++;
        p = p->next;
    }
    return cnt;
}