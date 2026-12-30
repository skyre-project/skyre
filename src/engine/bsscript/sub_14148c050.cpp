// name: BSTArray<BSTSmartPointer<BSScript::Object>>::CopyFromSet  // src: GUESS (confidence: medium) (resizes the array and copies the counted pointers of the source into it; ObjectBindPolicy::ResolveBoundHandle uses it)
// Resizes a2 (refcounted pointer vector: data@+8, cap@+0x10, size@+0x18) to a1[0] entries and copies a1's pointers in, swapping refs.
#include "types/Struct_14148d3d0.h"
#include <intrin.h>

namespace {
// Struct_14148c050_srcVec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14148c050_srcVec {
    unsigned int count;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* items;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14148c050_srcVec) == 0x10, "Struct_14148c050_srcVec layout");
}
struct ScrapArr;
extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200
extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0
extern "C" void sub_14148d3d0(void* a, unsigned int idx, unsigned int n);

extern "C" long long sub_14148c050(Struct_14148c050_srcVec* srcVec /* src: GUESS (medium) */, Struct_14148d3d0* dstVec /* src: GUESS (medium) */) {
    unsigned int srcCount;  // src: GUESS (high)
    unsigned long long idx, remaining, zeroFrom, retVal;  // src: GUESS (medium)
    unsigned int dstCount, oldCount, oldCap, zeroCount;  // src: GUESS (medium)
    volatile int** dstItems;  // src: GUESS (medium)
    bool grew;  // src: GUESS (medium)
    char* srcItems;  // src: GUESS (medium)
    volatile int** dstSlot;  // src: GUESS (medium)
    volatile int* oldPtr;  // src: GUESS (medium)

    srcCount = srcVec->count;
    idx = 0;
    // Source is empty: release every destination entry, then clear the size.
    if (!srcCount) {
        dstItems = (volatile int**)dstVec->items;
        if (dstItems) {
            dstCount = dstVec->count;
            if (dstCount) {
                remaining = dstCount;
                do {
                    BSScript_BoundScript_DecRef((int*)*dstItems++);
                    --remaining;
                } while (remaining);
            }
        }
        goto L19;
    }
    oldCount = dstVec->count;
    if (srcCount == (unsigned int)oldCount)
        goto L19;
    oldCap = dstVec->unk10;
    // Fits in capacity: shrink or grow in place.
    if (srcCount <= oldCap) {
        if (srcCount >= (unsigned int)oldCount) {
            zeroCount = srcCount - (unsigned int)oldCount;
            zeroFrom = oldCount;
            goto L17;
        }
        sub_14148d3d0(dstVec, srcCount, (unsigned int)oldCount - srcCount);
        goto L19;
    }
    // Needs more capacity: grow the existing buffer or allocate a fresh one.
    if (oldCap)
        grew = BSScrapArrayAllocator_Reallocate(dstVec, srcCount, oldCount, 0, 0, 8);
    else
        grew = BSScrapArrayAllocator_Allocate(dstVec, srcCount, 8);
    if (grew) {
        zeroFrom = dstVec->count;
        zeroCount = srcCount - (unsigned int)zeroFrom;
        goto L17;
    }
    goto L20;
L17:
    // Null the newly exposed slots.
    if (zeroCount)
        __stosq((unsigned long long*)(dstVec->items) + zeroFrom, 0, zeroCount);
L19:
    dstVec->count = srcCount;
L20:
    retVal = srcVec->count;
    // Inline storage holds one element; larger arrays store a data pointer at +8.
    if ((unsigned int)retVal <= 1)
        srcItems = (char*)&srcVec->items;
    else
        srcItems = srcVec->items;
    // Copy each pointer, addref the new one and release the old one.
    if ((unsigned int)retVal) {
        do {
            dstSlot = (volatile int**)(&((unsigned long long*)dstVec->items)[idx]);
            retVal = ((unsigned long long*)srcItems)[idx];
            oldPtr = *dstSlot;
            if ((volatile int*)retVal != oldPtr) {
                if (retVal)
                    _InterlockedIncrement((volatile long*)retVal);
                *dstSlot = (volatile int*)retVal;
                BSScript_BoundScript_DecRef((int*)oldPtr);
            }
            idx = (unsigned int)(idx + 1);
        } while ((unsigned int)idx < srcVec->count);
    }
    return retVal;
}
