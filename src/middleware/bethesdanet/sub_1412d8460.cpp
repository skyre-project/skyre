// name: bnet::Mods::NewCreateCollectionRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412d8460_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d8460_v7 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1412d8460_v7) == 0xC, "Struct_1412d8460_v7 layout");
}
// sub_1412d8460: allocate 0x23040-byte object, copy (ptr,refcounted-ptr) pair from *a1 and forward to sub_14134dc00.
extern "C" char DAT_143356368[];
extern "C" long long bnet_Mods_CreateCollectionRequest_ctor(void* ctx, void* pair, long long manifest, long long a3);  // 14134dc00

namespace {
struct PairQ {
    long long lo;
    long long hi;
};
}

extern "C" long long sub_1412d8460(long long* a1, long long manifest /* src: GUESS (medium) */, long long a3) {
    void* obj = (*(void* (**)(unsigned))g_bnet_ModDetails_dtor_pItem)(0x23040);
    Struct_1412d8460_v7* v7 = (Struct_1412d8460_v7*)a1[1];
    PairQ pairQ = {0, 0};
    if (v7) {
        _InterlockedIncrement((volatile long*)&v7->unk08);
        v7 = (Struct_1412d8460_v7*)a1[1];
    }
    long long v9 = *a1;
    pairQ.hi = (long long)v7;
    pairQ.lo = v9;
    return bnet_Mods_CreateCollectionRequest_ctor(obj, &pairQ, manifest, a3);
}
