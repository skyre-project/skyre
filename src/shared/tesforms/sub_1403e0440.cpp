// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (removes count elements at index via shift helper with 8-byte elements, decrements the count at +0x10)
// sub_1403e0440: if a3 == count { if data then count=0 } else { sub_140ce0980(shift); count -= a3 }; returns count
#include "types/_nested.h"

// Opaque_1403e0440_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e0440_self;
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64 sub_1403e0440(clib::BSTArray<void>* arr /* src: GUESS (medium) */, int index /* src: GUESS (low) */, int count /* src: GUESS (medium) */) {
    __int64 oldCount = arr->size;  // src: GUESS (medium)
    char* storage = (char*)arr->data;  // src: GUESS (low)
    if (count == (int)oldCount) {
        // Removing everything: just reset the count when storage exists.
        if (storage)
            arr->size = 0;
    } else {
        BSTArrayBase_MoveItems(&arr->size, storage, index, index + count, (int)oldCount - index - count, 8);  // src: GUESS (low)
        *(int*)&arr->size -= count;
    }
    return oldCount;  // src: GUESS (low)
}
