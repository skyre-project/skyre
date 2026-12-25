// name: BSTArray_CopyFrom  // src: GUESS (confidence: medium) (copies src BSTArray<void*> elements into dst, growing dst via ReserveSlot/GrowWithGap)
// sub_1403c9d00: cloned from sub_140a6bbb0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1403c9d00: copy BSTArray<void*> a1 into a2 (growing a2 as needed); returns 1 on success.
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_1403c9d00_dstRaw: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403c9d00_dstRaw;

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_1417e1420[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

namespace {
struct BArr {
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
struct AllocFn {
    void** vt;
    void* arr;
    AllocFn(void** v, void* a) : vt(v), arr(a) {}
    ~AllocFn() { vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable_slot3; }
};
}

// Struct_1403c9d00_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1403c9d00_fn {
    void* vtbl;                         // 00
    BArr* owner;                        // 08
};
extern "C" char sub_1403c9d00(BArr* src /* src: GUESS (medium) */, BArr* dst /* src: GUESS (medium) */) {
    unsigned srcSize = src->size;  // src: GUESS (medium)
    if (dst->size >= srcSize) {
        unsigned idx = 0;  // src: GUESS (low)
        unsigned long long* srcCur;  // src: GUESS (low)
        unsigned long long srcEnd;  // src: GUESS (low)
        if (srcSize) {
            srcCur = (unsigned long long*)src->data;
            srcEnd = (unsigned long long)src->data + 8ULL * srcSize;
        } else {
            srcCur = 0;
            srcEnd = 0;
        }
        u64 copied = 0;  // src: GUESS (low)
        u64 count = (srcEnd - (unsigned long long)srcCur + 7) >> 3;  // src: GUESS (medium)
        if ((unsigned long long)srcCur > srcEnd)
            count = 0;
        if (count) {
            do {
                ((unsigned long long*)dst->data)[idx++] = *srcCur++;
                ++copied;
            } while (copied != count);
            srcSize = src->size;
        }
        if (!srcSize) {
            dst->size = srcSize;
            return 1;
        }
        unsigned dstSize = dst->size;  // src: GUESS (medium)
        if (srcSize == dstSize) {
            dst->size = srcSize;
            return 1;
        }
        unsigned dstCap = dst->cap;  // src: GUESS (medium)
        if (srcSize <= dstCap) {
            dst->size = srcSize;
            return 1;
        }
        bool grown;  // src: GUESS (medium)
        if (dstCap)
            grown = BSTArrayHeapAllocator_Reallocate(dst, srcSize, dstSize, 0, 0, 8);
        else
            grown = BSTArrayHeapAllocator_Allocate(dst, srcSize, 8);
        if (grown)
            dst->size = srcSize;
        return 1;
    }

    unsigned dstCap = dst->cap;  // src: GUESS (medium)
    char result;
    if (dstCap < src->size) {
        // the functor is ONE {vtable, array} pair (retail stores dst at functor+8; the halves were separate locals)
        Struct_1403c9d00_fn functor = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, dst};  // src: GUESS (low)
        result = BSTArrayBase_SetAllocSize(&dst->size, &functor, dstCap, src->size, 8);  // src: GUESS (low)
        if (!result)
            return result;
    }
    unsigned dstLen = dst->size;  // src: GUESS (medium)
    unsigned written = 0;  // src: GUESS (low)
    unsigned srcCount = src->size;  // src: GUESS (medium)
    if (srcCount) {
        void** srcPtr = src->data;  // src: GUESS (low)
        void** srcPtrEnd = srcPtr + srcCount;  // src: GUESS (low)
        if (src->data != srcPtrEnd) {
            do {
                if (written >= dstLen) {
                    unsigned slot;  // src: GUESS (low)
                    {
                        AllocFn f((void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, dst);
                        slot = BSTArrayBase_AddUninitialized(&dst->size, &f, dst->cap, 8);
                    }
                    if (slot != 0xFFFFFFFFu)
                        dst->data[slot] = *srcPtr;
                } else {
                    dst->data[written++] = *srcPtr;
                }
                ++srcPtr;
            } while (srcPtr != srcPtrEnd);
        }
    }
    return 1;
}
