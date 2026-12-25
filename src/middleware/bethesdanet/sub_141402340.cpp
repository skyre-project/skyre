// name: std::vector::_Change_array  // src: GUESS (confidence: high) (destroys the old items and frees their block, then takes over the new one)
// Moves a vector of items of 0xCF8 bytes to a block that is already filled.
#include "bnet_vector.h"

using Item = bnet::Item<0xCF8>;

extern "C" void bnet_Mods_GetCuratedListResponse_dtor(Item* item);  // 141359ff0: the item's destructor

extern "C" void sub_141402340(bnet::Vector<Item>* self, Item* items, size_t size, size_t capacity) {
    bnet::ReplaceStorage(self, items, size, capacity, bnet_Mods_GetCuratedListResponse_dtor);
}
