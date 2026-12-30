// name: hkpPairCollisionFilter::disableCollisionsBetween  // src: HAVOK_SDK (called from a matched function 0.855; the same declaration in the 2010.2.0-r1 x86 libraries; declared int hkpPairCollisionFilter::disableCollisionsBetween(hkpEntity const *,hkpEntity const *))
#include "types/hkpPairCollisionFilter.h"
#include "global_names.h"  // global names
extern "C" long long hkMap_getWithDefault_pairKey(void* self, void* pair, unsigned int flag);  // 140b712c0
extern "C" void BSTScatterTable_Insert_71400(void* self, void* tbl, void* pair, long long n);  // 140b71400
extern "C" char DAT_1420bce08[];

namespace {
struct Pair {
    unsigned long long lo, hi;
};
}

// sub_140b70bb0: order (entA,entB) into a pair, register it via sub_140b712c0/sub_140b71400, return index+1.
extern "C" int sub_140b70bb0(hkpPairCollisionFilter* filter /* src: GUESS (high) */, unsigned long long entA /* src: GUESS (high) */, unsigned long long entB /* src: GUESS (high) */) {
    Pair v;
    if (entA >= entB) {
        v.lo = entB;
        v.hi = entA;
    } else {
        v.lo = entA;
        v.hi = entB;
    }
    Pair saved = v;
    char* self = (char*)&filter->disabledPairs;
    long long r = hkMap_getWithDefault_pairKey(self, &v, 0u);
    v = saved;
    int idx = r;
    BSTScatterTable_Insert_71400(self, hkContainerHeapAllocator_s_alloc, &v, r + 1);
    return idx + 1;
}
