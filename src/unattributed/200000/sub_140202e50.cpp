// name: RefCountedVector::EraseAt  // src: GUESS (confidence: medium) (erase at iterator, releases element, shifts tail)
// Erase-at-iterator for a refcounted pointer vector: releases element, shifts tail, writes next iterator to out.
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140202e50_iter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140202e50_iter {
    void* position;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140202e50_iter) == 0x8, "Struct_140202e50_iter layout");
}

namespace {
// Struct_140202e50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140202e50_self {
    void* elemData;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140202e50_self) == 0x18, "Struct_140202e50_self layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void** sub_140202e50(Struct_140202e50_self* self, Struct_140202e50_iter* outIter /* src: GUESS (medium) */, Struct_140202e50_iter* iter /* src: GUESS (medium) */) {
    char* elemData = (char*)self->elemData;  // src: GUESS (medium)
    long long elemIndex = ((char*)iter->position - elemData) >> 3;  // src: GUESS (medium) (element index from iterator)
    int tailCount = self->count - (int)elemIndex - 1;  // src: GUESS (medium) (elements after the erased one)
    int moveCount = 1;  // src: GUESS (medium)
    if ((unsigned)tailCount < 1u) moveCount = tailCount;  // clamp to available tail
    long long byteOffset = elemIndex * 8;  // src: GUESS (medium)
    NiRefObject* releasedElem = (NiRefObject*)*(char**)(elemData + byteOffset);  // src: GUESS (medium)
    // release the element's reference; destroy it when the count hits zero
    if (releasedElem && _InterlockedExchangeAdd((volatile long*)&releasedElem->_refCount, -1) == 1)
        releasedElem->DeleteThis();
    BSTArrayBase_MoveItems(&self->count, self->elemData, elemIndex, self->count - moveCount, moveCount, 8);
    bool wasLast = (self->count)-- == 1;  // src: GUESS (medium)
    if (wasLast)
        outIter->position = 0;
    else
        outIter->position = (char*)self->elemData + byteOffset;
    return (void**)outIter;  // src: GUESS (low)
}
