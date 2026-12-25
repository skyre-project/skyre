// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (moves plain items of 32 bytes to a block of another size)
// Moves the items to a block with room for `capacity` items.
#include "msvc_std.h"

struct Item {
    char bytes[0x20];
};
extern "C" Item* MemoryManager_AllocAligned_0ec50(size_t bytes);  // 14010ec50: std::_Allocate
extern "C" void std_vector_Change_array_89890(msvc::Vector<Item>* self, Item* block, size_t size, size_t capacity);  // 141289890: _Change_array

extern "C" void sub_141289d90(msvc::Vector<Item>* self, size_t capacity) {
    constexpr size_t kMost = ~(size_t)0 / sizeof(Item);
    size_t size = self->last - self->first;
    Item* block = MemoryManager_AllocAligned_0ec50(capacity > kMost ? ~(size_t)0 : capacity * sizeof(Item));
    Item* to = block;
    for (const Item* from = self->first; from != self->last; ++from)
        *to++ = *from;
    std_vector_Change_array_89890(self, block, size, capacity);
}
