// name: bnet::NewRequest_0x23040_1412d85d0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request with a new reference to the client)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412d85d0_r9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d85d0_r9 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412d85d0_r9) == 0xC, "Struct_1412d85d0_r9 layout");
}
// sub_1412d85d0: allocate 0x23040 block, copy a1 pair (addref second), forward to sub_141351f00
extern "C" void* DAT_143356368;
extern "C" long long UGCCollectionRequest_ctor_51f00(void* self, long long* pair, long long x, long long payload);  // 141351f00

extern "C" long long sub_1412d85d0(long long* sharedRef /* src: GUESS (medium) */, long long* a2, long long payload /* src: GUESS (medium) */) {
    void* blk = ((void* (*)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x23040);
    long long v[2];
    v[0] = 0;
    v[1] = 0;
    Struct_1412d85d0_r9* r9 = (Struct_1412d85d0_r9*)sharedRef[1];
    if (r9) {
        _InterlockedIncrement((volatile long*)&r9->refCount);
        r9 = (Struct_1412d85d0_r9*)sharedRef[1];
    }
    long long x = *sharedRef;
    long long y = *a2;
    v[1] = (long long)r9;
    v[0] = x;
    return UGCCollectionRequest_ctor_51f00(blk, v, y, payload);
}
