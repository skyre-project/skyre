// name: BSTArrayBase::CopyAssign  // src: GUESS (confidence: medium) (copies src element-wise into dst, grows dst via ReserveSlot/GrowWithGap, returns success flag)
// sub_140a6bbb0: copy BSTArray<void*> a1 into a2 (growing a2 as needed); returns 1 on success.
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a6bbb0_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a6bbb0_data_el {
    unsigned char unk00[0x8];  // 00
};
}

// Opaque_140a6bbb0_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a6bbb0_dst;

// Opaque_140a6bbb0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a6bbb0_src;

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
    AllocFn(void** v /* src: GUESS (low) */, void* a /* src: GUESS (low) */) : vt(v), arr(a) {}
    ~AllocFn() { vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable_slot3; }
};
}

// Struct_140a6bbb0_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_140a6bbb0_fn {
    void* vtbl;                         // 00
    BArr* owner;                        // 08
};
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140a6bbb0(BArr* srcArr /* src: GUESS (medium) */, BArr* dstArr /* src: GUESS (medium) */) {
    unsigned srcSize = srcArr->size;  // src: GUESS (medium)
    if (dstArr->size >= srcSize) {
        unsigned i = 0;  // src: GUESS (medium)
        unsigned long long* srcIt;  // src: GUESS (medium)
        unsigned long long srcEnd;  // src: GUESS (medium)
        if (srcSize) {
            srcIt = (unsigned long long*)srcArr->data;
            srcEnd = (unsigned long long)&((Struct_140a6bbb0_data_el*)srcArr->data)[srcSize];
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
                ((unsigned long long*)dstArr->data)[i++] = *srcIt++;
                ++n;
            } while (n != count);
            srcSize = srcArr->size;
        }
        if (!srcSize) {
            dstArr->size = srcSize;
            return 1;
        }
        unsigned dstSize = dstArr->size;  // src: GUESS (medium)
        if (srcSize == dstSize) {
            dstArr->size = srcSize;
            return 1;
        }
        unsigned dstCap = dstArr->cap;  // src: GUESS (medium)
        if (srcSize <= dstCap) {
            dstArr->size = srcSize;
            return 1;
        }
        bool grown;  // src: GUESS (medium)
        if (dstCap)
            grown = BSTArrayHeapAllocator_Reallocate(dstArr, srcSize, dstSize, 0, 0, 8);
        else
            grown = BSTArrayHeapAllocator_Allocate(dstArr, srcSize, 8);
        if (grown)
            dstArr->size = srcSize;
        return 1;
    }

    unsigned cap = dstArr->cap;  // src: GUESS (medium)
    char result;  // src: GUESS (medium)
    if (cap < srcArr->size) {
        // the functor is ONE {vtable, array} pair (retail stores a2 at functor+8; the halves were separate locals)
        Struct_140a6bbb0_fn allocFunctor = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, dstArr};  // src: GUESS (medium)
        result = BSTArrayBase_SetAllocSize(&dstArr->size, &allocFunctor, cap, srcArr->size, 8);
        if (!result)
            return result;
    }
    unsigned dstSize2 = dstArr->size;  // src: GUESS (medium)
    unsigned copyIndex = 0;  // src: GUESS (medium)
    unsigned srcCount = srcArr->size;  // src: GUESS (medium)
    if (srcCount) {
        void** srcPtr = srcArr->data;  // src: GUESS (medium)
        void** srcPtrEnd = srcPtr + srcCount;  // src: GUESS (medium)
        if (srcArr->data != srcPtrEnd) {
            do {
                if (copyIndex >= dstSize2) {
                    unsigned idx;  // src: GUESS (medium)
                    {
                        AllocFn f((void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, dstArr);  // src: GUESS (medium)
                        idx = BSTArrayBase_AddUninitialized(&dstArr->size, &f, dstArr->cap, 8);
                    }
                    if (idx != 0xFFFFFFFFu)
                        dstArr->data[idx] = *srcPtr;
                } else {
                    dstArr->data[copyIndex++] = *srcPtr;
                }
                ++srcPtr;
            } while (srcPtr != srcPtrEnd);
        }
    }
    return 1;
}
