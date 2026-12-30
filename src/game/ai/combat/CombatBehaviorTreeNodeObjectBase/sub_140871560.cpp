// name: BSTArrayBase_EraseAt  // src: GUESS (confidence: low) (shifts 8-byte elements over removed index, decrements count at +0x10, returns next-slot pointer)
// Erases one 8-byte element from a BSTArray-style {begin, ..., count@+0x10} buffer; writes the slot now at the erased index to *outSlot (null if empty).
#include "types/_nested.h"

namespace {
// Struct_140871560_elemPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140871560_elemPtr {
    void* element;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140871560_elemPtr) == 0x8, "Struct_140871560_elemPtr layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" char** sub_140871560(clib::BSTArray<void>* self /* src: GUESS (medium) */, Struct_140871560_elemPtr* outSlot /* src: GUESS (medium) */, Struct_140871560_elemPtr* elemPtr /* src: GUESS (medium) */) {
    char* begin = (char*)self->data;  // src: GUESS (medium)
    int count = self->size;  // src: GUESS (medium)
    long long eraseIdx = (long long)((char*)elemPtr->element - (char*)self->data) >> 3;  // src: GUESS (medium)
    if (count == 1) {
        if (begin) {
            self->size = 0;
            count = 0;
        }
    } else {
        BSTArrayBase_MoveItems(&self->size, begin, eraseIdx, (int)eraseIdx + 1, count - (int)eraseIdx - 1, 8);
        count = --*(int*)&self->size;
    }
    if (count)
        outSlot->element = (char*)self->data + 8 * (unsigned int)eraseIdx;
    else
        outSlot->element = 0;
    return (char**)outSlot;  // src: GUESS (low)
}
