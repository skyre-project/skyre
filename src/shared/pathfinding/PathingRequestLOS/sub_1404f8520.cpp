// name: BSTArray<NiPoint3,BSTArrayHeapAllocator>::CopyTo<NiPoint3,BSTArrayHeapAllocator>  // src: FO4_PDB (order: between 1404f8430 and 1404f8790; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 344, here 373)
// sub_1404f8520: append 12-byte elements of src's array into dst's array, growing dst through the allocator when needed.
#include "types/_nested.h"
#include "skd_ints.h"
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" bool BSTArray12_Resize(void* self, unsigned int n);  // 1404f88d0
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];

extern "C" char sub_1404f8520(clib::BSTArray<void>* src /* src: GUESS (medium) */, clib::BSTArray<void>* dst /* src: GUESS (medium) */) {
    // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
    void* allocPair[2];  // src: GUESS (medium)
    unsigned srcCount /* src: GUESS (high) */ = src->size;
    if (dst->size >= srcCount) {
        unsigned elemIdx = 0;  // src: GUESS (medium)
        if (srcCount) {
            unsigned* srcPtr = (unsigned int*)src->data;  // src: GUESS (medium)
            unsigned* srcLast = srcPtr + 3 * srcCount;  // src: GUESS (medium)
            if (srcPtr != srcLast) {
                do {
                    u64 dstOffset = 3ULL * elemIdx;  // src: GUESS (medium)
                    unsigned* dstData = (unsigned int*)dst->data;  // src: GUESS (medium)
                    elemIdx = elemIdx + 1;
                    dstData[dstOffset] = srcPtr[0];
                    dstData[dstOffset + 1] = srcPtr[1];
                    dstData[dstOffset + 2] = srcPtr[2];
                    srcPtr += 3;
                } while (srcPtr != srcLast);
            }
        }
        BSTArray12_Resize(dst, src->size);
        return 1;
    }
    char ok;  // src: GUESS (medium)
    unsigned cap = dst->capacity;
    if (cap < srcCount) {
        allocPair[0] = vtbl_1417e16e8;
        allocPair[1] = dst;
        ok = BSTArrayBase_SetAllocSize(&dst->size, allocPair, cap, srcCount, 0xC);  // src: GUESS (low)
        if (!ok)
            return ok;  // src: GUESS (low)
    }
    unsigned dstSize /* src: GUESS (medium) */ = dst->size;
    unsigned dstIdx /* src: GUESS (medium) */ = 0;
    unsigned srcTotal = src->size;  // src: GUESS (medium)
    if (!srcTotal)
        return 1;
    unsigned* srcData /* src: GUESS (medium) */ = (unsigned int*)src->data;
    unsigned* srcEnd /* src: GUESS (medium) */ = srcData + 3 * srcTotal;
    if (srcData == srcEnd)
        return 1;
    unsigned* srcCur /* src: GUESS (medium) */ = srcData + 2;
    for (;;) {
        u64 offset /* src: GUESS (medium) */;
        if (dstIdx >= dstSize) {
            allocPair[0] = vtbl_1417e16e8;
            allocPair[1] = dst;
            unsigned newIdx /* src: GUESS (medium) */ = BSTArrayBase_AddUninitialized(&dst->size, allocPair, dst->capacity, 0xC);
            allocPair[0] = vtbl_1417e1408;
            if (newIdx == 0xFFFFFFFF)
                goto next;
            offset = 3ULL * newIdx;
        } else {
            offset = 3ULL * dstIdx;
            dstIdx = dstIdx + 1;
        }
        {
            unsigned* dstData = (unsigned int*)dst->data;  // src: GUESS (medium)
            dstData[offset] = srcCur[-2];
            dstData[offset + 1] = srcCur[-1];
            dstData[offset + 2] = srcCur[0];
        }
    next:
        srcCur += 3;
        if (srcCur - 2 == srcEnd)
            return 1;
    }
}
