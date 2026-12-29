// name: BSTArray<BSTreeBone*>::Assign  // src: GUESS (confidence: medium) (copies a pointer array over another one, growing or shrinking it; BSTreeNode::CreateClone and CopyMembers use it)
// sub_1414e9930: cloned from sub_140a6bbb0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1414e9930: copy BSTArray<void*> src into dst (growing dst as needed); returns 1 on success.
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414e9930_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414e9930_data_el {
    unsigned char unk00[0x8];  // 00
};
}

// Opaque_1414e9930_dstArr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414e9930_dstArr;

// Opaque_1414e9930_srcArr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414e9930_srcArr;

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

// Struct_1414e9930_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1414e9930_fn {
    void* vtbl;                         // 00
    BArr* owner;                        // 08
};
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_1414e9930(BArr* src /* src: GUESS (high) */, BArr* dst /* src: GUESS (high) */) {
    unsigned count = src->size;  // src: GUESS (medium)
    if (dst->size >= count) {
        unsigned dstIdx = 0;  // src: GUESS (medium)
        unsigned long long* srcPtr;  // src: GUESS (medium)
        unsigned long long srcEnd;  // src: GUESS (medium)
        if (count) {
            srcPtr = (unsigned long long*)src->data;
            srcEnd = (unsigned long long)&((Struct_1414e9930_data_el*)src->data)[count];
        } else {
            srcPtr = 0;
            srcEnd = 0;
        }
        u64 copied = 0;  // src: GUESS (low)
        u64 qwordCount = (srcEnd - (unsigned long long)srcPtr + 7) >> 3;  // src: GUESS (medium)
        if ((unsigned long long)srcPtr > srcEnd)
            qwordCount = 0;
        if (qwordCount) {
            do {
                ((unsigned long long*)dst->data)[dstIdx++] = *srcPtr++;
                ++copied;
            } while (copied != qwordCount);
            count = src->size;
        }
        if (!count) {
            dst->size = count;
            return 1;
        }
        unsigned dstCount = dst->size;  // src: GUESS (medium)
        if (count == dstCount) {
            dst->size = count;
            return 1;
        }
        unsigned dstCap = dst->cap;  // src: GUESS (medium)
        if (count <= dstCap) {
            dst->size = count;
            return 1;
        }
        bool grown;  // src: GUESS (medium)
        if (dstCap)
            grown = BSTArrayHeapAllocator_Reallocate(dst, count, dstCount, 0, 0, 8);
        else
            grown = BSTArrayHeapAllocator_Allocate(dst, count, 8);
        if (grown)
            dst->size = count;
        return 1;
    }

    unsigned dstCapInit = dst->cap;  // src: GUESS (medium)
    char ok;  // src: GUESS (medium)
    if (dstCapInit < src->size) {
        // the functor is ONE {vtable, array} pair (retail stores dst at functor+8; the halves were separate locals)
        Struct_1414e9930_fn allocFunctor = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, dst};
        ok = BSTArrayBase_SetAllocSize(&dst->size, &allocFunctor, dstCapInit, src->size, 8);  // src: GUESS (low)
        if (!ok)
            return ok;  // src: GUESS (low)
    }
    unsigned dstCount2 = dst->size;  // src: GUESS (medium)
    unsigned idx = 0;  // src: GUESS (medium)
    unsigned srcCount2 = src->size;  // src: GUESS (medium)
    if (srcCount2) {
        void** srcIt = src->data;  // src: GUESS (medium)
        void** srcEnd2 = srcIt + srcCount2;  // src: GUESS (medium)
        if (src->data != srcEnd2) {
            do {
                if (idx >= dstCount2) {
                    unsigned newIdx;  // src: GUESS (medium)
                    {
                        AllocFn f((void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, dst);
                        newIdx = BSTArrayBase_AddUninitialized(&dst->size, &f, dst->cap, 8);
                    }
                    if (newIdx != 0xFFFFFFFFu)
                        dst->data[newIdx] = *srcIt;
                } else {
                    dst->data[idx++] = *srcIt;
                }
                ++srcIt;
            } while (srcIt != srcEnd2);
        }
    }
    return 1;
}
