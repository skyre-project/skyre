// name: BSScrapArray::Assign  // src: GUESS (confidence: medium) (copies 8-byte elements from src array into dst, growing dst via BSScrapArray::Grow/Init and ReserveS)
// sub_1411c3ee0: assign scrap array a1's pointer elements into scrap array a2 ({alloc +0, data +8, cap +0x10, size +0x18}),
// growing a2 as needed. Returns 0 only if the grow fails; otherwise 1.
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* functor, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* sizeOut /* src: GUESS (low) */, void* functor /* src: GUESS (low) */, unsigned cur /* src: GUESS (low) */, unsigned req /* src: GUESS (low) */, int extra /* src: GUESS (low) */);  // 140ce0c10
extern "C" bool BSScrapArrayAllocator_Allocate(void* arr /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce1010
// sub_140ce10a0 = BSScrapArray::Grow
extern "C" bool BSScrapArrayAllocator_Reallocate(void* arr /* src: GUESS (medium) */, unsigned minCap /* src: GUESS (medium) */, unsigned n1 /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned n2 /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (medium) */);  // 140ce10a0

namespace {
struct Arr {
    void* alloc;
    uint64_t* data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
};
struct Functor {
    void* vt;
    void* arr;
};
}

extern "C" char sub_1411c3ee0(Arr* src /* src: GUESS (medium) */, Arr* dst /* src: GUESS (medium) */) {
    unsigned count = src->size;  // src: GUESS (medium)
    if (dst->size >= count) {
        unsigned outIdx = 0;  // src: GUESS (high)
        if (count) {
            const uint64_t* srcPtr = src->data;  // src: GUESS (medium)
            const uint64_t* srcEnd = srcPtr + count;  // src: GUESS (medium)
            for (; srcPtr != srcEnd; ++srcPtr)
                dst->data[outIdx++] = *srcPtr;
            count = src->size;
        }
        unsigned dstSize, dstCap;  // src: GUESS (low)
        if (!count || (dstSize = dst->size, count == dstSize) || (dstCap = dst->cap, count <= dstCap) || (dstCap ? BSScrapArrayAllocator_Reallocate(dst, count, dstSize, 0, 0, 8) : BSScrapArrayAllocator_Allocate(dst, (int)count, 8))) {
            dst->size = count;
        }
        return 1;
    }

    char ok = 0;  // src: GUESS (medium)
    unsigned oldCap = dst->cap;  // src: GUESS (medium)
    if (oldCap < count) {
        Functor growFunctor = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, dst};  // src: GUESS (medium)
        ok = (char)BSTArrayBase_SetAllocSize(&dst->size, &growFunctor, oldCap, count, 8);  // src: GUESS (low)
        if (!ok)
            return ok;  // src: GUESS (low)
    }

    unsigned cachedSize = dst->size;  // src: GUESS (medium)
    unsigned k = 0;  // src: GUESS (high)
    unsigned srcCount = src->size;  // src: GUESS (medium)
    if (srcCount) {
        const uint64_t* srcPtr = src->data;  // src: GUESS (medium)
        const uint64_t* srcEnd = srcPtr + srcCount;  // src: GUESS (medium)
        for (; srcPtr != srcEnd; ++srcPtr) {
            if (k >= cachedSize) {
                Functor idxFunctor = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, dst};  // src: GUESS (medium)
                unsigned idx = BSTArrayBase_AddUninitialized(&dst->size, &idxFunctor, dst->cap, 8);  // src: GUESS (medium)
                if (idx != 0xFFFFFFFFu)
                    dst->data[idx] = *srcPtr;
            } else {
                dst->data[k++] = *srcPtr;
            }
        }
    }
    return 1;
}
