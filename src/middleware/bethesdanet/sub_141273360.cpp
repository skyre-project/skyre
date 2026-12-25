// name: BSTArray::resize  // src: GUESS (confidence: high) (grows the block if it is too small, then stores the size; items of 4 bytes)
// Sets the number of items. Without memory the array stays as it is.
#include "bs_game_types.h"

using Array = BSTArray<unsigned>;
extern "C" bool BSTArrayHeapAllocator_Allocate(Array* self, unsigned capacity, unsigned itemSize);  // 140ce0cd0: allocates the first block
extern "C" bool BSTArrayHeapAllocator_Reallocate(Array* self, unsigned capacity, unsigned size, unsigned unk1, unsigned unk2, unsigned itemSize);  // 140ce0d50: moves to another block

extern "C" void sub_141273360(Array* self, unsigned size) {
    bool hasRoom = true;
    if (size != self->size && size > self->capacity) {
        if (self->capacity == 0)
            hasRoom = BSTArrayHeapAllocator_Allocate(self, size, sizeof(unsigned));
        else
            hasRoom = BSTArrayHeapAllocator_Reallocate(self, size, self->size, 0, 0, sizeof(unsigned));
    }
    if (hasRoom)
        self->size = size;
}
