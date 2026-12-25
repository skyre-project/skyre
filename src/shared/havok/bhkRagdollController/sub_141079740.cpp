// name: BSTArray<T>::GrowCheck  // src: GUESS (confidence: medium) (reserves when count + n exceeds capacity)
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_141079740_arrBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141079740_arrBase;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10

namespace {
struct AllocFunctor {
    void* vt;
    void* arr;
    void* pad[2];
    ~AllocFunctor() {}
};
struct BSTArrHdr {
    char pad[8];
    unsigned cap;
    unsigned pad2;
    unsigned count;
};
}

// BSTArray<T> grow check: reserve space for (count + n) elements if over capacity.
extern "C" char sub_141079740(Opaque_141079740_arrBase* arrBase /* src: GUESS (medium) */, int addCount /* src: GUESS (medium) */) {
    BSTArrHdr* hdr = (BSTArrHdr*)arrBase;  // src: GUESS (medium)
    unsigned capacity = hdr->cap;  // src: GUESS (medium)
    unsigned required = (unsigned)addCount + hdr->count;  // src: GUESS (medium)
    char result;  // src: GUESS (low)
    if (required > capacity) {
        AllocFunctor f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.arr = arrBase;
        // sub_140ce0c10 is BSTArray_ResizeCapacity: grows the buffer to at least `required`.
        return BSTArrayBase_SetAllocSize(&hdr->count, &f.vt, capacity, required, 8);
    }
    return result;
}
