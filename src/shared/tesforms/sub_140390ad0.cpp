// name: BSTArray<void*>::Assign_140390ad0  // src: GUESS (confidence: high) (copies a pointer array over another one, growing or shrinking it)
// sub_140390ad0: cloned from sub_140a6bbb0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140390ad0: copy BSTArray<void*> a1 into a2 (growing a2 as needed); returns 1 on success.
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140390ad0_dstArr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140390ad0_dstArr;

// Opaque_140390ad0_srcArr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140390ad0_srcArr;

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

// Struct_140390ad0_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_140390ad0_fn {
    void* vtbl;                         // 00
    BArr* owner;                        // 08
};
extern "C" char sub_140390ad0(BArr* src /* src: GUESS (medium) */, BArr* dst /* src: GUESS (medium) */) {
    unsigned srcSize = src->size;  // src: GUESS (medium)
    if (dst->size >= srcSize) {
        unsigned i = 0;  // src: GUESS (medium)
        unsigned long long* srcIt;  // src: GUESS (medium)
        unsigned long long srcEnd;  // src: GUESS (medium)
        if (srcSize) {
            srcIt = (unsigned long long*)src->data;
            srcEnd = (unsigned long long)src->data + 8ULL * srcSize;
        } else {
            srcIt = 0;
            srcEnd = 0;
        }
        u64 n = 0;  // src: GUESS (medium)
        u64 count = (srcEnd - (unsigned long long)srcIt + 7) >> 3;  // src: GUESS (medium)
        if ((unsigned long long)srcIt > srcEnd)
            count = 0;
        if (count) {
            do {
                ((unsigned long long*)dst->data)[i++] = *srcIt++;
                ++n;
            } while (n != count);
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
        bool grew;  // src: GUESS (medium)
        if (dstCap)
            grew = BSTArrayHeapAllocator_Reallocate(dst, srcSize, dstSize, 0, 0, 8);
        else
            grew = BSTArrayHeapAllocator_Allocate(dst, srcSize, 8);
        if (grew)
            dst->size = srcSize;
        return 1;
    }

    unsigned cap = dst->cap;  // src: GUESS (medium)
    char result;
    if (cap < src->size) {
        // the functor is ONE {vtable, array} pair (retail stores a2 at functor+8; the halves were separate locals)
        Struct_140390ad0_fn functor = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, dst};  // src: GUESS (medium)
        result = BSTArrayBase_SetAllocSize(&dst->size, &functor, cap, src->size, 8);
        if (!result)
            return result;
    }
    unsigned dstSize2 = dst->size;  // src: GUESS (medium)
    unsigned idx = 0;  // src: GUESS (medium)
    unsigned srcSize2 = src->size;  // src: GUESS (medium)
    if (srcSize2) {
        void** srcCur = src->data;  // src: GUESS (medium)
        void** srcEnd2 = srcCur + srcSize2;  // src: GUESS (medium)
        if (src->data != srcEnd2) {
            do {
                if (idx >= dstSize2) {
                    unsigned newIdx;  // src: GUESS (medium)
                    {
                        AllocFn f((void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, dst);
                        newIdx = BSTArrayBase_AddUninitialized(&dst->size, &f, dst->cap, 8);
                    }
                    if (newIdx != 0xFFFFFFFFu)
                        dst->data[newIdx] = *srcCur;
                } else {
                    dst->data[idx++] = *srcCur;
                }
                ++srcCur;
            } while (srcCur != srcEnd2);
        }
    }
    return 1;
}
