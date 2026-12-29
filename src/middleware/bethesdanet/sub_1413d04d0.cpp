// name: std::vector::_Change_array  // src: GUESS (confidence: high) (destroys the old items and frees their block, then takes over the new one)
// Moves a vector of items of 0x760 bytes to a block that is already filled.
#include "bnet_vector.h"

using Item = bnet::Item<0x760>;

extern "C" void bnet_Entitlements_CombinedItem_dtor(Item* item);  // 1413cf970: the item's destructor

extern "C" void sub_1413d04d0(bnet::Vector<Item>* self, Item* items, size_t size, size_t capacity) {
    bnet::ReplaceStorage(self, items, size, capacity, bnet_Entitlements_CombinedItem_dtor);
}
