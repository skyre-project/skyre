// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (moves the 0x108-byte items to a block of the given capacity; the handler frees the new block)
// Moves the items of a vector to a block of `capacity` items.
#include "bnet_b_vector.h"

using Item = bnet::Item<0x108>;

extern "C" void std_Uninitialized_move_f8280(Item* first, Item* last, Item* to, bnet::Vector<Item>* self);  // 1413f8280: moves items into raw memory
extern "C" void sub_141404610(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate
extern "C" void Entry_dtor_6e8c0(Item* item);  // 14126e8c0: destroys an item

extern "C" void sub_1414030c0(bnet::Vector<Item>* self, size_t capacity) {
    auto changeArray = [](bnet::Vector<Item>* vector, Item* block, size_t size, size_t newCapacity) {
        bnet::ReplaceStorage(vector, block, size, newCapacity, Entry_dtor_6e8c0);
    };
    bnet::ReallocateWith(self, capacity, std_Uninitialized_move_f8280, sub_141404610, changeArray);
}
