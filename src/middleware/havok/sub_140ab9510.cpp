// name: hkTrackerScanSnapshot::calcTotalUsed  // src: FO4_PDB (hkTrackerScanSnapshot::calcTotalUsed, callerprop (fixpoint) sim 0.84)
// Allocates an a2-slot pointer array, copies a1 into it, post-processes, and conditionally frees the buffer via vtable slot 4.
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

struct ArrData {
    void* data;
    unsigned count;
    int cap;
};

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void hkTrackerScanSnapshot_orderBlocks_b9650(char* a, char* b);  // 140ab9650
extern "C" long long hkTrackerScanSnapshot_calcOrderedTotalUsed(char* a, unsigned int b);  // 140ab95e0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140ab9510(const void* source /* src: GUESS (high) */, int a2) {
    ArrData d;
    d.cap = 0x80000000u;
    d.count = 0;
    d.data = nullptr;
    if (a2 > 0) {
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, &d, a2, 8);
    }
    d.count = a2;
    hkString_memCpy((char*)d.data, (char*)source, (char*)(uintptr_t)(unsigned)(a2 * 8));
    hkTrackerScanSnapshot_orderBlocks_b9650((char*)d.data, (char*)(uintptr_t)d.count);
    char* p = (char*)d.data;
    long long orderedTotal = hkTrackerScanSnapshot_calcOrderedTotalUsed(p, a2);
    d.count = 0;
    if (d.cap >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(d.data, (unsigned)(d.cap & 0x3fffffff) << 3);
    }
    return orderedTotal;
}
