// name: bnet::Mods::NewListContentRequest  // src: GUESS (confidence: low) (allocate via fn-ptr global, add-ref a1[1], build (a1[0], a1[1]) pair, forward to sub_141360ce0)
// sub_1412d8ed0: allocate via fn-ptr global, add-ref a1[1], build (a1[0], a1[1]) pair, forward to sub_141360ce0.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_143356368[];
extern "C" long long bnet_Mods_DownloadCollectionRequest_ctor(void* p, void* pair, long long x, int options, long long callback);  // 141360ce0

namespace {
struct Pair {
    void* first;
    void* second;
};
}

extern "C" long long sub_1412d8ed0(void** sharedRef /* src: GUESS (medium) */, long long* a2, int options /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* obj = (*(void* (**)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x23088);
    Pair v;
    _mm_storeu_si128((__m128i*)&v, _mm_setzero_si128());
    void* r10 = sharedRef[1];
    if (r10) {
        _InterlockedIncrement((volatile long*)((char*)sharedRef[1] + 8));
        r10 = sharedRef[1];
    }
    long long r8 = *a2;
    v.first = sharedRef[0];
    v.second = r10;
    return bnet_Mods_DownloadCollectionRequest_ctor(obj, &v, r8, options, callback);
}
