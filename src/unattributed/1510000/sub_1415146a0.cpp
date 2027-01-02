// name: BSTArray<NiPointer<BSLight>,BSTArrayHeapAllocator>::RemoveFast  // src: FO4_PDB (order: between 141514630 and 141514770; position, no other candidate close, 1 direct neighbour paired; FO4 size 182, here 201)
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// Refcounted-slot release + erase-tail of a pointer vector; writes the iterator to outIt and returns outIt.
extern "C" __int64* sub_1415146a0(clib::BSTArray<void>* vec /* src: GUESS (medium) */, s64* outIt /* src: GUESS (medium) */, s64* endIt /* src: GUESS (medium) */) throw(...) {
    __int64 elemIndex = (*endIt - (long long)vec->data) >> 3;  // src: GUESS (medium)
    int tailCount = 1;  // src: GUESS (medium)
    int tailRoom = (int)vec->size - (int)elemIndex - 1;  // src: GUESS (medium)
    tailCount = ((unsigned)tailRoom < 1u) ? tailRoom : 1;
    unsigned __int64 elemByteOffset = (unsigned __int64)(unsigned)elemIndex * 8ULL;  // src: GUESS (medium)
    volatile NiRefObject* refObj = (NiRefObject*)*(volatile long**)(elemByteOffset + (char*)vec->data);  // src: GUESS (medium)
    // Release the refcounted object only when this was the last reference.
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((NiRefObject*)refObj)->DeleteThis();
    BSTArrayBase_MoveItems(&vec->size, vec->data, elemIndex, (int)vec->size - tailCount, tailCount, 8);
    bool wasLast = (vec->size)-- == 1;  // src: GUESS (medium)
    if (wasLast)
        *outIt = 0;
    else
        *outIt = (__int64)(elemByteOffset + (char*)vec->data);
    return outIt;  // src: GUESS (low)
}
