// name: std::vector::_Change_array  // src: GUESS (confidence: high) (the last step of a reallocation; items of 0x218 bytes without a destructor)
// Frees the old block and takes over the new one.
#include "bnet_vector.h"

using Item = bnet::Item<0x218>;

extern "C" void sub_1413489c0(bnet::Vector<Item>* self, Item* items, size_t size, size_t capacity) {
    bnet::ReplaceStorage(self, items, size, capacity);
}
