// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (copies the items to a new block; they are 0x2040 bytes long)
// Moves a vector to a block with room for `capacity` items.
#include "bnet_vector.h"

using Item = bnet::Item<0x2040>;
extern "C" Item* bnet_HeaderPair_HeaderPair_Move(Item* self, const Item* other);  // 1412dbfa0: copy constructor
extern "C" void std_vector_Change_array_ea160(bnet::Vector<Item>* self, Item* items, size_t size, size_t capacity);  // 1412ea160: moves to the new block

extern "C" void sub_1412ea2d0(bnet::Vector<Item>* self, size_t capacity) {
    bnet::Reallocate(self, capacity, bnet_HeaderPair_HeaderPair_Move, std_vector_Change_array_ea160);
}
