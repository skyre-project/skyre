// name: GPodBVector::ReserveAndClear  // src: GUESS (confidence: medium) (throws the content away and makes room for elements of 0x18 bytes)
// Empties the array and makes sure that `count` elements fit into it; a new block gets some room more.
#include "gfx_array.h"

extern "C" void sub_140e8e0d0(gfx::ArrayData* self, size_t count, size_t extraCount) {
    constexpr size_t kElementSize = 0x18;
    constexpr int kStatId = 0x85;
    if (count > self->capacity) {
        gfx::Free(self->items);
        self->capacity = count + extraCount;
        self->items = self->capacity ? gfx::Allocate(self, kElementSize * self->capacity, kStatId) : nullptr;
    }
    self->size = 0;
}
