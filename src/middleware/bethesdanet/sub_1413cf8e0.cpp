// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items, frees the block and leaves the vector empty)
// Destroys a vector of items of 0x760 bytes.
#include "bnet_vector.h"

using Item = bnet::Item<0x760>;

extern "C" void bnet_Entitlements_CombinedItem_dtor(Item* item) throw(...);  // 1413cf970: the item's destructor

extern "C" void sub_1413cf8e0(bnet::Vector<Item>* self) noexcept {
    bnet::DestroyVector(self, bnet_Entitlements_CombinedItem_dtor);
}
