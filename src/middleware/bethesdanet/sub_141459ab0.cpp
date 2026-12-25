// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (moves the 0x50-byte items to a block of the given capacity; the handler frees the new block)
// Moves the items of a vector to a block of `capacity` items.
#include "bnet_b_vector.h"

using Item = bnet::Item<0x50>;

extern "C" void std_Uninitialized_move_bnet_CustomData_Entry(Item* first, Item* last, Item* to, bnet::Vector<Item>* self);  // 1414582a0: moves items into raw memory
extern "C" void sub_141459ce0(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate
extern "C" void bnet_CustomData_Entry_dtor(Item* item);  // 141458850: destroys an item

extern "C" void sub_141459ab0(bnet::Vector<Item>* self, size_t capacity) {
    auto changeArray = [](bnet::Vector<Item>* vector, Item* block, size_t size, size_t newCapacity) {
        bnet::ReplaceStorage(vector, block, size, newCapacity, bnet_CustomData_Entry_dtor);
    };
    bnet::ReallocateWith(self, capacity, std_Uninitialized_move_bnet_CustomData_Entry, sub_141459ce0, changeArray);
}
