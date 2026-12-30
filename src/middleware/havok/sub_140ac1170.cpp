// name: hkScanReportUtil_GetTotalSizeOfDistinctBlocks  // src: GUESS (confidence: medium) (collects each block once, then sums their sizes)
// sub_140ac1170: fills a 16-byte temp via sub_140ac12e0, calls sub_140ac10e0, then releases via vtable slot +0x20 of DAT_1420bce08 when size>=0.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" void hkScanReportUtil_CollectDistinctBlocks(long long a1, long long a2, void* out);  // 140ac12e0
extern "C" long long hkScanReportUtil_SumBlockSizes(void* p);  // 140ac10e0
extern "C" char DAT_1420bce08[];

namespace {
struct Tmp {
    long long p;
    int a;
    int b;
};
}

extern "C" long long sub_140ac1170(long long snapshot /* src: GUESS (medium) */, long long root /* src: GUESS (medium) */) {
    Tmp t;
    t.p = 0;
    t.a = 0;
    t.b = 0x80000000u;
    hkScanReportUtil_CollectDistinctBlocks(snapshot, root, &t);
    long long r = hkScanReportUtil_SumBlockSizes(&t);
    t.a = 0;
    if (t.b >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree((void*)t.p, 8u * (unsigned)(t.b & 0x3fffffff));
    }
    return r;
}
