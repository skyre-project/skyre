// name: BSTArray<INTERFACE_LIGHT_SCHEME,BSTArrayHeapAllocator>::RemoveAt  // src: FO4_PDB (order: BSTArray<enum INTERFACE_LIGHT_SCHEME,BSTArrayHeapAllocator>::RemoveAt; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 151, here 154)
// sub_14098c7c0: computes out-pointer into the buffer at index (end-base)>>2, decrementing the count at +0x10 via sub_140ce0980 when it is not 1.
#include "types/_nested.h"
#include "skd_ints.h"

// Opaque_14098c7c0_container: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14098c7c0_container;

namespace {
// Struct_14098c7c0_outPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14098c7c0_outPtr {
    void* position;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14098c7c0_outPtr) == 0x8, "Struct_14098c7c0_outPtr layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void* sub_14098c7c0(clib::BSTArray<void>* self /* src: GUESS (medium) */, Struct_14098c7c0_outPtr* outPtr /* src: GUESS (medium) */, s64* endPtr /* src: GUESS (medium) */) {
    long long bufBase = (long long)self->data;  // src: GUESS (medium)
    int count = self->size;  // src: GUESS (medium)
    // element index of the iterator: byte offset from buffer base divided by sizeof(void*)
    long long index = (*endPtr - (long long)self->data) >> 2;  // src: GUESS (medium)
    if (count == 1) {
        if (bufBase) {
            self->size = 0;
            count = 0;
        }
    } else {
        BSTArrayBase_MoveItems(&self->size, (char*)bufBase, index, (int)index + 1, count - (int)index - 1, 4);
        count = --*(int*)&self->size;
    }
    if (count)
        outPtr->position = (char*)self->data + 4 * (unsigned int)index;
    else
        outPtr->position = 0;
    return outPtr;  // src: GUESS (low)
}
