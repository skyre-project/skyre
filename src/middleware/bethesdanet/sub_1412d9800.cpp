// name: bnet::Mods::NewSearchCollectionRequest_1412d9800  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412d9800: allocate 0x23040-byte object, copy (ptr, addref'd ptr) pair to stack, forward to sub_1413684e0.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412d9800_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d9800_v7 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412d9800_v7) == 0xC, "Struct_1412d9800_v7 layout");
}

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" long long bnet_Mods_SearchCollectionRequest_ctor_684e0(void* self, void* pair, long long query, long long contentType);  // 1413684e0

extern "C" long long sub_1412d9800(long long* sharedRef /* src: GUESS (medium) */, long long query /* src: GUESS (medium) */, long long contentType /* src: GUESS (medium) */) {
    long long tmp[2];
    tmp[0] = 0;
    tmp[1] = 0;
    void* obj = g_bnet_ModDetails_dtor_pItem(0x23040);
    Struct_1412d9800_v7* controlBlock = (Struct_1412d9800_v7*)sharedRef[1];
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)&controlBlock->refCount);
        controlBlock = (Struct_1412d9800_v7*)sharedRef[1];
    }
    long long sessionObject = *sharedRef;
    tmp[1] = (long long)controlBlock;
    tmp[0] = sessionObject;
    return bnet_Mods_SearchCollectionRequest_ctor_684e0(obj, tmp, query, contentType);
}
