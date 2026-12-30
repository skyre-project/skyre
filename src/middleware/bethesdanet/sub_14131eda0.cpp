// name: bnet::NewRequest_0x23040_14131eda0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request with a new reference to the client)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14131eda0: alloc 0x23040 via IAT ptr, AddRef a1[1], forward {a1[0],a1[1]} pair to sub_1413c3f20.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14131eda0_r9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14131eda0_r9 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14131eda0_r9) == 0xC, "Struct_14131eda0_r9 layout");
}

extern "C" char DAT_143356368[];
extern "C" __int64 sub_1413c3f20(void* obj, void* pair, __int64 form, __int64 callback);

extern "C" __int64 sub_14131eda0(__int64* sharedSession /* src: GUESS (medium) */, __int64 form /* src: GUESS (medium) */, __int64 callback /* src: GUESS (medium) */) {
    void* obj = (*(void* (**)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x23040);
    __int64 pair[2];
    pair[0] = 0;
    pair[1] = 0;
    Struct_14131eda0_r9* r9 = (Struct_14131eda0_r9*)sharedSession[1];
    if (r9) {
        _InterlockedIncrement((volatile long*)&r9->refCount);
        r9 = (Struct_14131eda0_r9*)sharedSession[1];
    }
    __int64 sessionObject = *sharedSession;
    pair[1] = (__int64)r9;
    pair[0] = sessionObject;
    return sub_1413c3f20(obj, pair, form, callback);
}
