// name: BSTArray<INTERFACE_LIGHT_SCHEME,BSTArrayHeapAllocator>::Remove  // src: FO4_PDB (order: BSTArray<enum INTERFACE_LIGHT_SCHEME,BSTArrayHeapAllocator>::Remove; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 96, here 94)
// sub_14098c760: if a3 == count at +0x10 then zero count (when base set), else shift via sub_140ce0980 and count -= a3.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_14098c760(clib::BSTArray<void>* self, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned int count = self->size;  // src: GUESS (medium)
    char* base = (char*)self->data;  // src: GUESS (medium)
    if (removeCount == (int)count) {
        // Removing the whole range: reset count, no element shift needed.
        if (base)
            self->size = 0;
    } else {
        BSTArrayBase_MoveItems(&self->size, base, index, index + removeCount, (int)count - index - removeCount, 4);
        *(int*)&self->size -= removeCount;
    }
}
