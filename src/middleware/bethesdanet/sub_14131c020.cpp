// name: bnet::Account::MakeSessionTask_14131c020  // src: GUESS (confidence: medium) (Allocates 0x1B8-byte object, builds two addref'd pair temps, calls sub_1413c99e0, stores result + vtbl fn into a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates 0x1B8-byte object, builds two addref'd pair temps, calls sub_1413c99e0, stores result + vtbl fn into a1.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14131c020_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14131c020_c {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_14131c020_c) == 0xC, "Struct_14131c020_c layout");
}

namespace {
// Struct_14131c020_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14131c020_d {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_14131c020_d) == 0xC, "Struct_14131c020_d layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_GameAccountExternalLinkOperation_ctor(void*, void*, void*, long long, void*, void*, void*);  // 1413c99e0
extern "C" void* bnet_DeleteObject_1d5f0(void* p);  // 14131d5f0

namespace {
struct Pair {
    long long lo;
    long long hi;
};
}

extern "C" void** sub_14131c020(void** a1, long long* a2, long long* a3, long long account /* src: GUESS (medium) */, long long* a5, void* list /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    void* obj = g_bnet_ModDetails_dtor_pItem(0x1b8);
    long long r11 = *a5;
    void* ownerBase = (void*)(r11 ? r11 + 8 : 0);
    Pair pair = {0, 0};
    Struct_14131c020_c* c = (Struct_14131c020_c*)a3[1];
    if (c) {
        _InterlockedIncrement((volatile long*)&c->unk08);
        c = (Struct_14131c020_c*)a3[1];
    }
    pair.lo = a3[0];
    pair.hi = (long long)c;
    Pair copy = {0, 0};
    Struct_14131c020_d* d = (Struct_14131c020_d*)a2[1];
    if (d) {
        _InterlockedIncrement((volatile long*)&d->unk08);
        d = (Struct_14131c020_d*)a2[1];
    }
    copy.lo = a2[0];
    copy.hi = (long long)d;
    *a1 = bnet_GameAccountExternalLinkOperation_ctor(obj, &copy, &pair, account, ownerBase, list, callback);
    a1[1] = (void*)bnet_DeleteObject_1d5f0;
    return a1;
}
