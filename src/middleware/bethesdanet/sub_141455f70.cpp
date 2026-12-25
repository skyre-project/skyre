// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (moves the 0x1F8-byte items to a block of the given capacity; the handler frees the new block)
// Moves the items of a vector to a block of `capacity` items.
#include "bnet_b_vector.h"

using Item = bnet::Item<0x1F8>;

extern "C" void std_Uninitialized_move_0x1F8(Item* first, Item* last, Item* to, bnet::Vector<Item>* self);  // 141452070: moves items into raw memory
extern "C" void sub_141456800(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate
extern "C" void std_vector_dtor_53380(Item* item);  // 141453380: destroys an item

extern "C" void sub_141455f70(bnet::Vector<Item>* self, size_t capacity) {
    auto changeArray = [](bnet::Vector<Item>* vector, Item* block, size_t size, size_t newCapacity) {
        bnet::ReplaceStorage(vector, block, size, newCapacity, std_vector_dtor_53380);
    };
    bnet::ReallocateWith(self, capacity, std_Uninitialized_move_0x1F8, sub_141456800, changeArray);
}
