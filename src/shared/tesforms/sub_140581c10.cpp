// name: BSTArray<BSFixedString>::operator=  // src: GUESS (confidence: medium) (per-element calls to BSFixedString copy-assign and release; BSTArray allocator functor vtables)
// BSTArray<T*> copy-assign: dst = src (per-element copy, grow/shrink via allocator)
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140581c10_dstElem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140581c10_dstElem;

// Opaque_140581c10_dstSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140581c10_dstSlot;

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

struct IAllocatorFunctor;

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* elem);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0

namespace {
struct BSTArr {
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned count;
};
}

extern "C" char sub_140581c10(BSTArr* src /* src: GUESS (medium) */, BSTArr* dst /* src: GUESS (medium) */) {
    unsigned* dstCount = &dst->count;  // src: GUESS (medium) pointer to destination count
    unsigned srcCount = src->count;  // src: GUESS (medium) source element count
    if (dst->count >= srcCount) {
        unsigned i = 0;  // src: GUESS (medium) element index
        if (!srcCount) goto LABEL_7;
        {
            void** srcIt = src->data;  // src: GUESS (medium) source iterator
            void** srcEnd = src->data + srcCount;  // src: GUESS (medium) source end
            if (srcIt != srcEnd) {
                do {
                    Opaque_140581c10_dstElem* dstElem = (Opaque_140581c10_dstElem*)(dst->data + i);  // src: GUESS (medium) destination element
                    i++;
                    BSFixedString_assign_b11e0((char**)dstElem, (char**)srcIt);
                    srcIt++;
                } while (srcIt != srcEnd);
                srcCount = src->count;
            }
            if (srcCount) {
                unsigned dstCountVal = *dstCount;  // src: GUESS (medium) current destination count
                if (srcCount != dstCountVal) {
                    unsigned dstCap = dst->cap;  // src: GUESS (medium) destination capacity
                    if (srcCount <= dstCap) {
                        void** dstData = dst->data;  // src: GUESS (medium) destination buffer
                        if (srcCount >= dstCountVal) {
                            if (srcCount != dstCountVal)
                                memset(dstData + dstCountVal, 0, 8 * (size_t)(srcCount - dstCountVal));
                        } else {
                            unsigned excess = dstCountVal - srcCount;  // src: GUESS (medium) elements to destroy
                            void** p = dstData + srcCount;  // src: GUESS (medium) element cursor
                            if (excess) {
                                do {
                                    BSFixedString_Release(p);
                                    p++;
                                    excess--;
                                } while (excess);
                                *dstCount = srcCount;
                                return 1;
                            }
                        }
                    } else {
                        bool grew;  // src: GUESS (medium) allocation succeeded
                        if (dstCap)
                            grew = BSTArrayHeapAllocator_Reallocate((void**)dst, srcCount, dstCountVal, 0, 0, 8);
                        else
                            grew = BSTArrayHeapAllocator_Allocate((void**)dst, srcCount, 8);
                        if (!grew)
                            return 1;
                        unsigned oldCount = *dstCount;  // src: GUESS (medium) count before zero-fill
                        if (srcCount != oldCount) {
                            memset(dst->data + oldCount, 0, 8 * (size_t)(srcCount - oldCount));
                            *dstCount = srcCount;
                            return 1;
                        }
                    }
                }
            }
            *dstCount = srcCount;
            return 1;
        }
    LABEL_7: {
        void** elem = dst->data;  // src: GUESS (medium) destination element cursor
        if (elem && *dstCount) {
            unsigned remaining = *dstCount;  // src: GUESS (medium) elements left to destroy
            do {
                BSFixedString_Release(elem);
                elem++;
                remaining--;
            } while (remaining);
            *dstCount = srcCount;
            return 1;
        }
    }
        *dstCount = srcCount;
        return 1;
    }

    unsigned cap = dst->cap;  // src: GUESS (medium) destination capacity
    char ok = 0;  // src: GUESS (medium) success flag
    if (cap < srcCount) {
        void* functor[2];
        functor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor[1] = dst;
        ok = BSTArrayBase_SetAllocSize(dstCount, (void***)functor, cap, srcCount, 8);  // src: GUESS (low)
        if (!ok)
            return ok;  // src: GUESS (low)
    }
    {
        unsigned oldCount = *dstCount;  // src: GUESS (medium) count before copy
        unsigned writeIdx = 0;  // src: GUESS (medium) next in-place write index
        unsigned srcCount2 = src->count;  // src: GUESS (medium) source element count
        if (srcCount2) {
            void** slot = src->data;  // src: GUESS (medium) source iterator
            void** slotEnd = src->data + srcCount2;  // src: GUESS (medium) source end
            if (slot != slotEnd) {
                do {
                    if (writeIdx >= oldCount) {
                        void* functor[2];
                        functor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                        functor[1] = dst;
                        unsigned newIdx = BSTArrayBase_AddUninitialized(dstCount, (IAllocatorFunctor*)functor, dst->cap, 8);  // src: GUESS (medium) new slot index
                        functor[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                        if (newIdx != 0xFFFFFFFFu)
                            BSFixedString_ctor_b1040(dst->data + newIdx, slot);
                    } else {
                        Opaque_140581c10_dstSlot* dstSlot = (Opaque_140581c10_dstSlot*)(dst->data + writeIdx);  // src: GUESS (medium) destination slot
                        writeIdx = writeIdx + 1;
                        BSFixedString_assign_b11e0((char**)dstSlot, (char**)slot);
                    }
                    slot++;
                } while (slot != slotEnd);
            }
        }
        return 1;
    }
}
