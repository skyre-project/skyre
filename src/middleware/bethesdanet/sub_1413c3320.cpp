// name: std::vector::_Change_array  // src: GUESS (confidence: high) (destroys the old items and frees their block, then takes over the new one)
// Moves a vector of items of 0xA8 bytes to a block that is already filled.
#include "bnet_vector.h"

using Item = bnet::Item<0xA8>;

extern "C" void std_vector_dtor_c23e0(Item* item);  // 1413c23e0: the item's destructor

extern "C" void sub_1413c3320(bnet::Vector<Item>* self, Item* items, size_t size, size_t capacity) {
    bnet::ReplaceStorage(self, items, size, capacity, std_vector_dtor_c23e0);
}
