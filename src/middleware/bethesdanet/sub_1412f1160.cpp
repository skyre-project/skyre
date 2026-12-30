// name: bnet::Messages::NewListRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from error text of GetMultiMessageRequest)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412f1160_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f1160_v7 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f1160_v7) == 0xC, "Struct_1412f1160_v7 layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Messages_ListRequest_ctor(void*, void*, long long, long long);  // 14137c5d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412f1160(long long* sharedSession /* src: GUESS (medium) */, long long filter /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
    Struct_1412f1160_v7* controlBlock = (Struct_1412f1160_v7*)sharedSession[1];
    void* request = memory;
    __m128i sessionPair = _mm_setzero_si128();
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)&controlBlock->refCount);
        controlBlock = (Struct_1412f1160_v7*)sharedSession[1];
    }
    long long sessionObject = *sharedSession;
    long long* p = (long long*)&sessionPair;
    p[1] = (long long)controlBlock;
    p[0] = sessionObject;
    return bnet_Messages_ListRequest_ctor(request, &sessionPair, filter, callback);
}
