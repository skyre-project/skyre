// name: BSTArrayBase::EraseElementIter  // src: GUESS (confidence: medium) (computes index from element pointer, shifts tail down via memmove-like helper, decrements count at +)
// sub_140cf2f50: compute element-slot pointer from a 4-byte-element array header (shrink-by-one + out-pointer)
#include "types/_nested.h"

namespace {
// Struct_140cf2f50_inElem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf2f50_inElem {
    void* position;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf2f50_inElem) == 0x8, "Struct_140cf2f50_inElem layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void** sub_140cf2f50(clib::BSTArray<void>* arrayHeader /* src: GUESS (medium) */, Struct_140cf2f50_inElem* outElem /* src: GUESS (medium) */, Struct_140cf2f50_inElem* inElem /* src: GUESS (medium) */) {
    char* data = (char*)arrayHeader->data;  // src: GUESS (medium)
    int count = arrayHeader->size;  // src: GUESS (medium)
    // element index = byte offset from the data start / 4
    int index = ((__int64)((char*)inElem->position - data)) >> 2;  // src: GUESS (medium)
    if (count == 1) {
        if (data) {
            arrayHeader->size = 0;
            count = 0;
        }
    } else {
        // shrink the array by one element, shifting the tail down (ArrayBase::MoveElements)
        BSTArrayBase_MoveItems(&arrayHeader->size, data, index, index + 1, count - index - 1, 4);
        count = --*(int*)&arrayHeader->size;
    }
    if (count)
        outElem->position = &((unsigned int*)arrayHeader->data)[(unsigned)index];
    else
        outElem->position = 0;
    return (void**)outElem;  // src: GUESS (low)
}
