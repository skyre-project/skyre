// name: CopyRefCountedPtrArray  // src: GUESS (confidence: medium) (copies pointer array with InterlockedIncrement/Decrement refcounts, grows via allocator, called from)
// sub_1404bf9c0: copy ref-counted pointer array a1 into BSTArray a2 (grow via allocator if needed).
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" void BSTArray_SetSize_c1030(char* a, unsigned n);  // 1404c1030
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

extern "C" char sub_1404bf9c0(clib::BSTArray<void>* src /* src: GUESS (medium) */, clib::BSTArray<void>* dst /* src: GUESS (medium) */) {
    unsigned count = src->size;  // src: GUESS (medium)
    if (dst->size >= count) {
        // Destination already big enough: assign refs in place, then set size.
        unsigned i = 0;  // src: GUESS (medium)
        if (count) {
            volatile long** srcIt = (volatile long**)src->data;  // src: GUESS (medium)
            volatile long** srcEnd = (volatile long**)src->data + count;  // src: GUESS (medium)
            if ((volatile long**)src->data != srcEnd) {
                do {
                    volatile long** dstSlot = *(volatile long***)dst + i;  // src: GUESS (medium)
                    i = i + 1;
                    NiRefObject* oldPtr = (NiRefObject*)*dstSlot;  // src: GUESS (medium)
                    volatile long* newPtr = *srcIt;  // src: GUESS (medium)
                    if (*dstSlot != *srcIt) {
                        // Refcount is the long at +8; AddRef new, swap in, Release old.
                        if (newPtr)
                            _InterlockedIncrement(newPtr + 2);
                        *dstSlot = newPtr;
                        if (oldPtr) {
                            if (_InterlockedExchangeAdd((volatile long*)&oldPtr->_refCount, -1) == 1)
                                oldPtr->DeleteThis();
                        }
                    }
                    ++srcIt;
                } while (srcIt != srcEnd);
                count = src->size;
            }
        }
        BSTArray_SetSize_c1030((char*)dst, count);
        return 1;
    }

    unsigned cap = dst->capacity;  // src: GUESS (medium)
    char result;  // src: GUESS (medium)
    void* allocArgs[3];  // src: GUESS (medium)
    void* allocFunctor[2];  // src: GUESS (medium)
    // Grow the array through the allocator when capacity is short.
    if (cap >= count ||
        (allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, allocArgs[1] = dst,
         (result = BSTArrayBase_SetAllocSize(&dst->size, allocArgs, cap, count, 8)) != 0)) {
        unsigned dstSize = dst->size;  // src: GUESS (medium)
        unsigned j = 0;  // src: GUESS (medium)
        unsigned count2 = src->size;  // src: GUESS (medium)
        if (count2) {
            volatile long** srcIt2 = (volatile long**)src->data;  // src: GUESS (medium)
            volatile long** srcEnd2 = (volatile long**)src->data + count2;  // src: GUESS (medium)
            if ((volatile long**)src->data != srcEnd2) {
                do {
                    if (j >= dstSize) {
                        // Past the existing size: append through the allocator path.
                        allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                        allocFunctor[1] = dst;
                        unsigned newIndex = BSTArrayBase_AddUninitialized(&dst->size, allocFunctor,  // src: GUESS (low)
                                                                          dst->capacity, 8);  // src: GUESS (medium)
                        allocFunctor[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                        if (newIndex != 0xFFFFFFFFu) {
                            volatile long** newSlot = *(volatile long***)dst + newIndex;  // src: GUESS (medium)
                            *newSlot = *srcIt2;
                            volatile long* newRef = *srcIt2;  // src: GUESS (medium)
                            if (*srcIt2)
                                _InterlockedIncrement(newRef + 2);
                            *newSlot = newRef;
                        }
                    } else {
                        volatile long** dstSlot2 = *(volatile long***)dst + j;  // src: GUESS (medium)
                        j = j + 1;
                        NiRefObject* oldRef = (NiRefObject*)*dstSlot2;  // src: GUESS (medium)
                        volatile long* srcRef = *srcIt2;  // src: GUESS (medium)
                        if (*dstSlot2 != *srcIt2) {
                            if (srcRef)
                                _InterlockedIncrement(srcRef + 2);
                            *dstSlot2 = srcRef;
                            if (oldRef) {
                                if (_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                                    oldRef->DeleteThis();
                            }
                        }
                    }
                    ++srcIt2;
                } while (srcIt2 != srcEnd2);
            }
        }
        return 1;
    }
    return result;
}
