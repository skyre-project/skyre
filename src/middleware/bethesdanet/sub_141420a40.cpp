// name: std::vector::_Change_array  // src: GUESS (confidence: high) (frees the old block of a vector of plain 0x20-byte items and takes the new one)
// Gives a vector a new block; its items are there already.
#include "bnet_vector.h"

using Item = bnet::Item<0x20>;

extern "C" void sub_141420a40(bnet::Vector<Item>* self, Item* block, size_t size, size_t capacity) {
    bnet::ReplaceStorage(self, block, size, capacity);
}
