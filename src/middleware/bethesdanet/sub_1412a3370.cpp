// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (moves items of 0x60 bytes to a block of another size)
// Moves the items to a block with room for `capacity` items. When an item's copy throws, the new block is given back.
#include "bnet_vector.h"

using Item = bnet::Item<0x60>;
using Vector = bnet::Vector<Item>;
extern "C" Item* std_allocator_0x60_allocate(Vector* self, size_t capacity);  // 1412a3560: allocates
extern "C" void std_Uninitialized_copy_a3480(Vector* self, const Item* first, const Item* last, Item* to);  // 1412a3480: copies the items
extern "C" void std_vector_Change_array_a3110(Vector* self, Item* block, size_t size, size_t capacity);  // 1412a3110: _Change_array
extern "C" Vector* ReturnArgument_a3360(Vector* self);  // 1412a3360: the allocator
extern "C" void std_allocator_deallocate_a3640(Vector* allocator, Item* block, size_t capacity);  // 1412a3640: deallocates

extern "C" void sub_1412a3370(Vector* self, size_t capacity) {
    size_t size = self->last - self->first;
    Item* block = std_allocator_0x60_allocate(self, capacity);
    try {
        std_Uninitialized_copy_a3480(self, self->first, self->last, block);
    } catch (...) {
        std_allocator_deallocate_a3640(ReturnArgument_a3360(self), block, capacity);
        throw;
    }
    std_vector_Change_array_a3110(self, block, size, capacity);
}
