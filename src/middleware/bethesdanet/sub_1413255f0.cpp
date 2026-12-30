// name: bnet::NewRequest_0x23040_1413255f0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request with a new reference to the client)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413255f0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413255f0_v7 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413255f0_v7) == 0xC, "Struct_1413255f0_v7 layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Entitlements_SearchRequest_ctor_cd870(void*, void*, void*, void*);  // 1413cd870
extern "C" long long sub_1413255f0(void** sharedSession /* src: GUESS (medium) */, void* options /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    void* obj = g_bnet_ModDetails_dtor_pItem(0x23040);
    Struct_1413255f0_v7* controlBlock = (Struct_1413255f0_v7*)sharedSession[1];
    struct {
        void* first;
        void* second;
    } copy = {0, 0};
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)&controlBlock->refCount);
        controlBlock = (Struct_1413255f0_v7*)sharedSession[1];
    }
    void* sessionObject = sharedSession[0];
    copy.first = sessionObject;
    copy.second = controlBlock;
    return bnet_Entitlements_SearchRequest_ctor_cd870(obj, &copy, options, callback);
}
