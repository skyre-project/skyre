// name: bnet::Mods::NewBundleRequest_1412d8810  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class as in its named functions)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void** bnet_Mods_BundleRequest_ctor_540a0(void** self, void** a2, char* a3, const wchar_t* contentType);  // 1413540a0
namespace {
struct Pair {
    void* lo;
    void* hi;
};
}
// sub_1412d8810: allocate 0x23040 object, add-ref arg pair, forward to sub_1413540a0
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412d8810(long long* sharedRef /* src: GUESS (medium) */, char* a2, const wchar_t* contentType /* src: GUESS (medium) */) {
    void* obj = g_bnet_ModDetails_dtor_pItem(0x23040);
    long long r9 = sharedRef[1];
    Pair pair;
    pair.lo = 0;
    pair.hi = 0;
    if (r9) {
        _InterlockedIncrement((volatile long*)(r9 + 8));
        r9 = sharedRef[1];
    }
    long long sharedTarget = *sharedRef;
    pair.hi = (void*)r9;
    pair.lo = (void*)sharedTarget;
    return (long long)bnet_Mods_BundleRequest_ctor_540a0((void**)obj, (void**)&pair, a2, contentType);
}
