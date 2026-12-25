// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (moves the 0xC0-byte items to a block of the given capacity; the handler frees the new block)
// Moves the items of a vector to a block of `capacity` items.
#include "bnet_b_vector.h"

using Item = bnet::Item<0xC0>;

extern "C" void std_uninitialized_copy_5fe30(Item* first, Item* last, Item* to, bnet::Vector<Item>* self);  // 14145fe30: moves items into raw memory
extern "C" void sub_14146e0f0(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate
extern "C" void bnet_SocketPeer_dtor(Item* item);  // 1414619c0: destroys an item

extern "C" void sub_14146dfd0(bnet::Vector<Item>* self, size_t capacity) {
    auto changeArray = [](bnet::Vector<Item>* vector, Item* block, size_t size, size_t newCapacity) {
        bnet::ReplaceStorage(vector, block, size, newCapacity, bnet_SocketPeer_dtor);
    };
    bnet::ReallocateWith(self, capacity, std_uninitialized_copy_5fe30, sub_14146e0f0, changeArray);
}
