// name: bnet::Wallet::NewBalanceRequest_14130fe40  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request with a new reference to the client and a key)
// Allocates a 0x23040 object, snapshots a1 (refcounted handle) and a2 key, forwards to sub_14139d100.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14130fe40_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130fe40_c {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14130fe40_c) == 0xC, "Struct_14130fe40_c layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Wallet_BalanceRequest_ctor_9d100(void* obj, void* out, unsigned long long key, void* loc, long long contentType);  // 14139d100

extern "C" long long sub_14130fe40(void** sharedSession /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (medium) */, unsigned char* flag /* src: GUESS (medium) */, long long contentType /* src: GUESS (medium) */) {
    struct Loc {
        unsigned char c;
        unsigned char f;
    };
    void* obj = g_bnet_ModDetails_dtor_pItem(0x23040);
    Loc l;
    l.f = flag[1];
    if (l.f) {
        l.c = flag[0];
        flag[1] = 0;
    }
    void* v[2] = {nullptr, nullptr};
    Struct_14130fe40_c* c = (Struct_14130fe40_c*)sharedSession[1];
    if (c) {
        _InterlockedIncrement((volatile long*)&c->refCount);
        c = (Struct_14130fe40_c*)sharedSession[1];
    }
    v[1] = c;
    v[0] = sharedSession[0];
    return bnet_Wallet_BalanceRequest_ctor_9d100(obj, v, *key, &l, contentType);
}
