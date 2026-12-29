// name: `dynamic initializer for 'hkxVertexIntDataChannelClass''  // src: LE_MAP (order: between 1400e3480 and 1400e3550, callees or strings agree)
// sub_1400e34e0: registers hkxVertexIntDataChannel via sub_140ab1660 (14-arg call, 0x20 size)
#include "global_names.h"  // global names
extern "C" void* hkClass_ctor(void*, const char*, void*, int, void*, int, void*, int, void*, int, void*, void*, int, int);  // 140ab1660
extern "C" char DAT_1432728f0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a137e0[];
extern "C" char str_141a15958[];

extern "C" void* sub_1400e34e0() {
    return hkClass_ctor(
        (void*)DAT_1432728f0,
        (const char*)str_hkxVertexIntDataChannel,
        (void*)hkReferencedObjectClass,
        0x20,
        (void*)0,
        0,
        (void*)0,
        0,
        (void*)DAT_141a137e0,
        1,
        (void*)0,
        (void*)0,
        0,
        1);
}
