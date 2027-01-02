// name: RefArray::RemoveAt  // src: GUESS (confidence: medium) (shift-down tail, release element, write result slot)
#include "skd_ints.h"
#include "types/_nested.h"

namespace {
// Struct_140552030_outSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140552030_outSlot {
    void* position;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140552030_outSlot) == 0x8, "Struct_140552030_outSlot layout");
}
// Removes element at computed index from a ref-counted array (shift-down + release), writes result slot pointer to *outSlot.

// Opaque_140552030_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140552030_elem;

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void** sub_140552030(clib::BSTArray<void>* array /* src: GUESS (medium) */, Struct_140552030_outSlot* outSlot /* src: GUESS (medium) */, s64* endPtr /* src: GUESS (medium) */) {
    void** elements = (void**)array->data;  // src: GUESS (medium)
    unsigned int index = (*endPtr - (long long)array->data) >> 3;  // src: GUESS (medium)
    unsigned int removedIndex = index;  // src: GUESS (medium)
    int hasResult;  // src: GUESS (low)
    if (array->size == 1) {
        // Single-element case: release the only element and clear the array.
        hasResult = 1;
        if (elements) {
            if (*elements)
                hkReferencedObject_RemoveReference((RefObj*)*elements);
            *elements = 0;
            array->size = 0;
            hasResult = 0;
        }
    } else {
        // Release the element at index, then shift the tail down over it.
        Opaque_140552030_elem* elem = (Opaque_140552030_elem*)elements[index];  // src: GUESS (medium)
        if (elem)
            hkReferencedObject_RemoveReference((RefObj*)elem);
        elements[index] = 0;
        BSTArrayBase_MoveItems(&array->size, array->data, index, (int)index + 1, (int)array->size - (int)index - 1, 8);
        hasResult = --array->size;
    }
    if (hasResult)
        outSlot->position = &((unsigned long long*)array->data)[(unsigned long long)removedIndex];
    else
        outSlot->position = 0;
    return (void**)outSlot;  // src: GUESS (low)
}
