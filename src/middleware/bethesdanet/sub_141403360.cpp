// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (moves 0x70-byte items to a block of the given capacity; the handler frees the new block)
// Moves the items of a vector to a block of `capacity` items.
#include "bnet_b_vector.h"

using Item = bnet::Item<0x70>;

extern "C" void std_Uninitialized_move_f8620(Item* first, Item* last, Item* to, bnet::Vector<Item>* self);  // 1413f8620: moves items into raw memory
extern "C" void sub_141404670(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate

extern "C" void sub_141403360(bnet::Vector<Item>* self, size_t capacity) {
    bnet::ReallocateWith(self, capacity, std_Uninitialized_move_f8620, sub_141404670, [](bnet::Vector<Item>* vector, Item* block, size_t size, size_t newCapacity) {
        bnet::ReplaceStorage(vector, block, size, newCapacity);
    });
}
