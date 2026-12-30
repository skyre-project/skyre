// name: bnet::Mods::NewSearchContentListRequest_1412d96f0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from error text of SearchContentRequest)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates a 0x23040 block, packs a1's (ptr, refcounted holder) pair into a stack record, and forwards to sub_1413671e0.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412d96f0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d96f0_v7 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412d96f0_v7) == 0xC, "Struct_1412d96f0_v7 layout");
}

extern "C" void* (*DAT_143356368)(unsigned int size);
extern "C" void* sub_1413671e0(void* self, __int64* session, char* query, const wchar_t* callback);

namespace {
struct Pair16 {
    long long lo;
    long long hi;
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_1412d96f0(long long* sharedRef /* src: GUESS (high) */, char* query /* src: GUESS (medium) */, const wchar_t* callback /* src: GUESS (medium) */) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
    Struct_1412d96f0_v7* controlBlock = (Struct_1412d96f0_v7*)sharedRef[1];
    Pair16 pair;
    pair.lo = 0;
    pair.hi = 0;
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)&controlBlock->refCount);
        controlBlock = (Struct_1412d96f0_v7*)sharedRef[1];
    }
    long long sharedTarget = sharedRef[0];
    pair.hi = (long long)controlBlock;
    pair.lo = sharedTarget;
    return (long long)sub_1413671e0(memory, (__int64*)&pair, query, callback);
}
