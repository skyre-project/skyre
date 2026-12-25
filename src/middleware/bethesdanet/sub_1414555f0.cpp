// name: std::vector::_Change_array  // src: GUESS (confidence: high) (destroys the old items and frees their block, then takes over the new one)
// Moves a vector of items of 0x5618 bytes to a block that is already filled.
#include "bnet_vector.h"

using Item = bnet::Item<0x5618>;

extern "C" void sub_1412a1d30(Item* item);  // the item's destructor

extern "C" void sub_1414555f0(bnet::Vector<Item>* self, Item* items, size_t size, size_t capacity) {
    bnet::ReplaceStorage(self, items, size, capacity, sub_1412a1d30);
}
