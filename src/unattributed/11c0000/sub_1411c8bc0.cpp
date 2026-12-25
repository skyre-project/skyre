// name: AllocateSufficient<BSNavmeshInfo const*,BSScrapArrayAllocator>  // src: FO4_PDB (order: AllocateSufficient<BSNavmeshInfo const * __ptr64,BSScrapArrayAllocator>; bytes alike, several like it, taken in order, callees or strings agree; FO4 size 64, here 74)
// sub_1411c8bc0: BSTArray reserve-if-needed; calls grow with a BSScrapArrayAllocator functor when size+n > capacity.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" char DAT_1417efb40[];

namespace {
struct AllocFn {
    void** vt;
    void* self;
    long long pad[2];
    ~AllocFn() {}
};
}

// Reserve-if-needed: grows the array when the new size exceeds capacity.
extern "C" char sub_1411c8bc0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    unsigned capacity = self->capacity;  // src: GUESS (medium)
    unsigned newSize = self->size;  // src: GUESS (medium)
    newSize += (unsigned)count;
    if (newSize > capacity) {
        AllocFn growAlloc;  // src: GUESS (medium) (allocator functor passed to the grow routine)
        growAlloc.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        growAlloc.self = self;
        return BSTArrayBase_SetAllocSize(&self->size, &growAlloc, capacity, newSize, 8);
    }
}
