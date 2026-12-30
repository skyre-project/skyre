// name: bnet::Mods::NewGetContentRequest_1412d89f0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412d89f0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d89f0_r {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412d89f0_r) == 0xC, "Struct_1412d89f0_r layout");
}

typedef void* (*AllocFn16)(unsigned long);
extern "C" AllocFn16 DAT_143356368;
extern "C" long long bnet_Mods_GetContentRequest_ctor_57780(void*, void*, long long, long long);  // 141357780

namespace {
struct Pair16 {
    void* x;
    void* y;
};
}

extern "C" long long sub_1412d89f0(void** sharedRef /* src: GUESS (medium) */, long long a2, long long contentType /* src: GUESS (medium) */) {
    void* obj = g_bnet_ModDetails_dtor_pItem(0x23040);
    Pair16 v = {0, 0};
    Struct_1412d89f0_r* r = (Struct_1412d89f0_r*)sharedRef[1];
    if (r) {
        _InterlockedIncrement((volatile long*)&r->refCount);
        r = (Struct_1412d89f0_r*)sharedRef[1];
    }
    void* first = *sharedRef;
    v.y = r;
    v.x = first;
    return bnet_Mods_GetContentRequest_ctor_57780(obj, &v, a2, contentType);
}
