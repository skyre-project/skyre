// name: BSTArray<BSShadowLight*,BSTArrayHeapAllocator>::SetSize  // src: FO4_PDB (order: BSTArray<BSShadowLight * __ptr64,BSTArrayHeapAllocator>::SetSize; bytes alike, no other candidate close, callees or strings agree; FO4 size 138, here 113)
// sub_141514770: grow-or-set element count at +0x10 (capacity at +0x8), returns success flag.
#include "types/_nested.h"

// Opaque_141514770_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141514770_self;
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" bool sub_141514770(clib::BSTArray<void>* vec /* src: GUESS (medium) */, unsigned want /* src: GUESS (medium) */) {
    bool ok = true;  // src: GUESS (medium)
    if (want == 0)
        goto store;
    {
        unsigned oldCount = vec->size;  // src: GUESS (medium)
        if (want == oldCount) {
            vec->size = want;
            return ok;  // src: GUESS (low)
        }
        unsigned capacity = vec->capacity;  // src: GUESS (medium)
        if (want <= capacity)
            goto store;
        // Empty storage uses the initial allocator; otherwise resize keeping existing elements.
        if (capacity == 0)
            ok = BSTArrayHeapAllocator_Allocate(vec, want, 8);  // src: GUESS (low)
        else
            ok = BSTArrayHeapAllocator_Reallocate(vec, want, oldCount, 0, 0, 8);  // src: GUESS (low)
        if (!ok)
            return ok;  // src: GUESS (low)
    }
store:
    vec->size = want;
    return ok;  // src: GUESS (low)
}
