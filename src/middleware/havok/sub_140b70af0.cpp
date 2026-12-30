// name: hkpPairCollisionFilter::enableCollisionsBetween  // src: HAVOK_SDK (matching code (stage callgraph, score 0.812))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b70af0: order (a2,a3) as (min,max) into a 16-byte key, look it up via sub_140b712c0 on this+0x48, dispatch on result.
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/hkpPairCollisionFilter.h"


extern "C" long long hkMap_getWithDefault_pairKey(void* self, void* key, int flag);  // 140b712c0
extern "C" __int64 hkMapBase_remove_714f0(void* self, __m128i* keyPtr);  // 140b714f0
extern "C" void BSTScatterTable_Insert_71400(void* self, void* tbl, void* key, long long idx);  // 140b71400
extern "C" char DAT_1420bce08[];

namespace {
struct __declspec(align(16)) Pair {
    unsigned long long lo;
    unsigned long long hi;
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140b70af0(hkpPairCollisionFilter* filter /* src: GUESS (medium) */, unsigned long long entityA, unsigned long long entityB) {
    Pair pair;
    if (entityA < entityB) {
        pair.lo = entityA;
        pair.hi = entityB;
    } else {
        pair.lo = entityB;
        pair.hi = entityA;
    }
    __m128i pairVec = _mm_load_si128((__m128i*)&pair);
    void* self = &filter->disabledPairs;
    long long result = hkMap_getWithDefault_pairKey(self, &pair, 0);
    if (result) {
        _mm_store_si128((__m128i*)&pair, pairVec);
        long long idx = result - 1;
        if (result == 1) {
            hkMapBase_remove_714f0(self, (__m128i*)&pair);
            return 0;
        }
        BSTScatterTable_Insert_71400(self, hkContainerHeapAllocator_s_alloc, &pair, idx);
        return (unsigned int)idx;
    }
    return result;
}
