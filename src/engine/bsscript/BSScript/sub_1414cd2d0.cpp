// name: BSTArray_EraseAtIterator  // src: GUESS (confidence: medium) (shifts tail via helper, decrements count at +0x10, returns iterator at same slot)
// sub_1414cd2d0: erase-at-iterator helper; shifts tail via sub_140ce0980, decrements count, returns a2 with *a2 = new iterator or null.
#include "types/_nested.h"

namespace {
// Struct_1414cd2d0_outIter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414cd2d0_outIter {
    void* element;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414cd2d0_outIter) == 0x8, "Struct_1414cd2d0_outIter layout");
}

extern "C" void BSScript_Internal_SuspendedStack_dtor(void* p);  // 1414c7a60
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void** sub_1414cd2d0(clib::BSTArray<void>* self /* src: GUESS (medium) */, Struct_1414cd2d0_outIter* outIter /* src: GUESS (medium) */, Struct_1414cd2d0_outIter* pos /* src: GUESS (medium) */) {
    char* begin = (char*)self->data;
    long long index = ((long long)pos->element - (long long)begin) >> 4;  // src: GUESS (medium) element index from byte offset / 16
    int remaining = (int)self->size - (int)index - 1;  // src: GUESS (low) elements after the erased one
    int moveCount = ((unsigned)remaining < 1u) ? remaining : 1;  // src: GUESS (low) clamped tail length
    unsigned long long byteOff = (unsigned long long)(unsigned)index << 4;  // src: GUESS (medium) byte offset of erased element
    BSScript_Internal_SuspendedStack_dtor((char*)self->data + byteOff);
    BSTArrayBase_MoveItems(&self->size, self->data, index, (int)self->size - moveCount, moveCount, 16);
    // Count is decremented; a non-empty container yields the iterator at the same slot.
    if (--*(int*)&self->size != 0) {
        outIter->element = (char*)self->data + byteOff;
    } else {
        outIter->element = 0;
    }
    return (void**)outIter;  // src: GUESS (low)
}
