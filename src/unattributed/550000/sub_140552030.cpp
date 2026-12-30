// name: RefArray::RemoveAt  // src: GUESS (confidence: medium) (shift-down tail, release element, write result slot)
#include "skd_ints.h"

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

namespace {
// Struct_140552030_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140552030_array {
    void* elements;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140552030_array) == 0x18, "Struct_140552030_array layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void** sub_140552030(Struct_140552030_array* array /* src: GUESS (medium) */, Struct_140552030_outSlot* outSlot /* src: GUESS (medium) */, s64* endPtr /* src: GUESS (medium) */) {
    void** elements = (void**)array->elements;  // src: GUESS (medium)
    unsigned int index = (*endPtr - (long long)array->elements) >> 3;  // src: GUESS (medium)
    unsigned int removedIndex = index;  // src: GUESS (medium)
    int hasResult;  // src: GUESS (low)
    if (array->count == 1) {
        // Single-element case: release the only element and clear the array.
        hasResult = 1;
        if (elements) {
            if (*elements)
                hkReferencedObject_RemoveReference((RefObj*)*elements);
            *elements = 0;
            array->count = 0;
            hasResult = 0;
        }
    } else {
        // Release the element at index, then shift the tail down over it.
        Opaque_140552030_elem* elem = (Opaque_140552030_elem*)elements[index];  // src: GUESS (medium)
        if (elem)
            hkReferencedObject_RemoveReference((RefObj*)elem);
        elements[index] = 0;
        BSTArrayBase_MoveItems(&array->count, array->elements, index, (int)index + 1, array->count - (int)index - 1, 8);
        hasResult = --array->count;
    }
    if (hasResult)
        outSlot->position = &((unsigned long long*)array->elements)[(unsigned long long)removedIndex];
    else
        outSlot->position = 0;
    return (void**)outSlot;  // src: GUESS (low)
}
