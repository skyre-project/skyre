// name: bnet::NewObject_0x1B8_14131e3a0  // src: GUESS (confidence: medium) (allocates 0x1B8 bytes and constructs the operation with a new reference to the client)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14131e3a0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14131e3a0_v10 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_14131e3a0_v10) == 0xC, "Struct_14131e3a0_v10 layout");
}

extern "C" void* DAT_143356368;
extern "C" long long bnet_GameAccountGameCodeLoginOperation_ctor(void* a, void* b, long long c, long long d, void* e, long long f);  // 1413ca480

namespace {
struct Pair {
    void* lo;
    void* hi;
};
}

extern "C" long long sub_14131e3a0(void** a1, long long* a2, long long* a3, void* list /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* obj = ((void* (*)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x1B8);
    Struct_14131e3a0_v10* v10 = (Struct_14131e3a0_v10*)a1[1];
    long long r9 = *a3 ? *a3 + 8 : 0;
    Pair pair = {0, 0};
    if (v10) {
        _InterlockedIncrement((volatile long*)&v10->unk08);
        v10 = (Struct_14131e3a0_v10*)a1[1];
    }
    long long r8 = *a2;
    pair.lo = a1[0];
    pair.hi = v10;
    return bnet_GameAccountGameCodeLoginOperation_ctor(obj, &pair, r8, r9, list, callback);
}
