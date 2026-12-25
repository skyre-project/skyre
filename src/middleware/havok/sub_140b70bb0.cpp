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

// sub_140b70bb0: order (a2,a3) into a pair, register it via sub_140b712c0/sub_140b71400, return index+1.
extern "C" int sub_140b70bb0(hkpPairCollisionFilter* a1, unsigned long long a2, unsigned long long a3) {
    Pair v;
    if (a2 >= a3) {
        v.lo = a3;
        v.hi = a2;
    } else {
        v.lo = a2;
        v.hi = a3;
    }
    Pair saved = v;
    char* self = (char*)&a1->disabledPairs;
    long long r = hkMap_getWithDefault_pairKey(self, &v, 0u);
    v = saved;
    int idx = r;
    BSTScatterTable_Insert_71400(self, hkContainerHeapAllocator_s_alloc, &v, r + 1);
    return idx + 1;
}
