// name: bnet::Catalog::BundlePreview::~BundlePreview  // src: GUESS (confidence: high) (destroys the record ConvertBundlePreview fills: name, description and the 0x900 bundle items at DF0)
// BethesdaNet object destructor body: tear down the member at +0xdf0, free ten {begin,end,cap} byte vectors
// (allocator free hook DAT_143356370, gated on the allocator hook DAT_143356368), then chain to the base
// destructor (tail call sub_1412a1a60).
#include "global_names.h"  // global names
extern "C" void (*DAT_143356370)(void*);
extern "C" void* (*DAT_143356368)(unsigned long long);

extern "C" void bnet_FixedVector_0x900_dtor(void* member);  // 1412a1800
extern "C" void bnet_FixedVector_dtor_a1a60(void* self);  // 1412a1a60

namespace {
static __forceinline void FreeVec(long long* v) {
    long long p = v[0];
    if (p) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr((void*)p);
        v[0] = 0;
        v[1] = 0;
        v[2] = 0;
    }
}
}

extern "C" void sub_1412a1d30(long long* item /* src: GUESS (medium) */) {
    try {
        bnet_FixedVector_0x900_dtor(item + 0x1BE);
        FreeVec(item + 0x19E);
        FreeVec(item + 0x17A);
        FreeVec(item + 0x169);
        FreeVec(item + 0x160);
        FreeVec(item + 0x143);
        FreeVec(item + 0x119);
        FreeVec(item + 0x10E);
        FreeVec(item + 0x102);
        FreeVec(item + 0xF4);
        FreeVec(item + 0xE5);
    } catch (...) {
        throw;
    }
    bnet_FixedVector_dtor_a1a60(item);
}
