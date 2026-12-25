// name: GArrayPagedBase<GCompoundShape::SPath, 6, 16, GAllocatorPagedLH_POD<GCompoundShape::SPath, 138> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GCompoundShape::SPath,6,16,GAllocatorPagedLH_POD<GCompoundShape::SPath,138> >::ClearAndRelease(void))
// Frees a reverse-ordered pointer array via the global allocator vtable (+0x60), then zeroes the header; returns 0.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct ArrHdr {
    void* a0;
    long long count;
    void* a2;
    void** data;
};
}

extern "C" long long sub_140e62ba0(ArrHdr* a1) {
    if (a1->count) {
        void** p = a1->data + (a1->count - 1);
        do {
            --a1->count;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *p);
            p--;
        } while (a1->count);
        void* d = a1->data;
        a1->count = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, d);
    }
    a1->a2 = 0;
    a1->count = 0;
    a1->a0 = 0;
    a1->data = 0;
    return 0;
}
