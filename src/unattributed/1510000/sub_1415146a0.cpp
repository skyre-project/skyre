// name: BSTArray<NiPointer<BSLight>,BSTArrayHeapAllocator>::RemoveFast  // src: FO4_PDB (order: between 141514630 and 141514770; position, no other candidate close, 1 direct neighbour paired; FO4 size 182, here 201)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1415146a0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415146a0_refObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415146a0_refObj) == 0xC, "Struct_1415146a0_refObj layout");
}

namespace {
// Struct_1415146a0_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415146a0_vec {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1415146a0_vec) == 0x18, "Struct_1415146a0_vec layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// Refcounted-slot release + erase-tail of a pointer vector; writes the iterator to outIt and returns outIt.
extern "C" __int64* sub_1415146a0(Struct_1415146a0_vec* vec /* src: GUESS (medium) */, s64* outIt /* src: GUESS (medium) */, s64* endIt /* src: GUESS (medium) */) {
    try {
        __int64 elemIndex = (*endIt - (long long)vec->entries) >> 3;  // src: GUESS (medium)
        int tailCount = 1;  // src: GUESS (medium)
        int tailRoom = vec->count - (int)elemIndex - 1;  // src: GUESS (medium)
        tailCount = ((unsigned)tailRoom < 1u) ? tailRoom : 1;
        unsigned __int64 elemByteOffset = (unsigned __int64)(unsigned)elemIndex * 8ULL;  // src: GUESS (medium)
        volatile Struct_1415146a0_refObj* refObj = (Struct_1415146a0_refObj*)*(volatile long**)(elemByteOffset + (char*)vec->entries);  // src: GUESS (medium)
        // Release the refcounted object only when this was the last reference.
        if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
            ((NiRefObject*)refObj)->DeleteThis();
        BSTArrayBase_MoveItems(&vec->count, vec->entries, elemIndex, vec->count - tailCount, tailCount, 8);
        bool wasLast = (vec->count)-- == 1;  // src: GUESS (medium)
        if (wasLast)
            *outIt = 0;
        else
            *outIt = (__int64)(elemByteOffset + (char*)vec->entries);
        return outIt;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
