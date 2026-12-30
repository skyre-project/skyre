// name: bnet::Mods::NewGetReleaseNotesRequest_1412d8c20  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412d8c20: allocate 0x23040-byte object, snapshot {a1[0], a1[1]} (AddRef'd), call sub_14135b3f0.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412d8c20_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d8c20_v7 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412d8c20_v7) == 0xC, "Struct_1412d8c20_v7 layout");
}

namespace {
struct Pair {
    void* p0;
    void* p1;
};
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_Mods_GetReleaseNotesRequest_ctor_5b3f0(void* self, long long* sharedSession, unsigned char* requestInfo, const wchar_t* contentType);  // 14135b3f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412d8c20(void** sharedRef /* src: GUESS (medium) */, void* requestInfo /* src: GUESS (medium) */, void* contentType /* src: GUESS (medium) */) {
    void* requestMem = g_bnet_ModDetails_dtor_pItem(0x23040);
    Struct_1412d8c20_v7* controlBlock = (Struct_1412d8c20_v7*)sharedRef[1];
    Pair pair = {0, 0};
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)&controlBlock->refCount);
        controlBlock = (Struct_1412d8c20_v7*)sharedRef[1];
    }
    void* sessionObject = sharedRef[0];
    pair.p1 = controlBlock;
    pair.p0 = sessionObject;
    return (long long)bnet_Mods_GetReleaseNotesRequest_ctor_5b3f0(requestMem, (long long*)&pair, (unsigned char*)requestInfo, (const wchar_t*)contentType);
}
