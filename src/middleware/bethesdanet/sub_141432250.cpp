// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items, frees the block and leaves the vector empty)
// Destroys a vector of items of 0x948 bytes.
#include "bnet_vector.h"

using Item = bnet::Item<0x948>;

extern "C" void bnet_FixedVector_bnet_OwnedPointer_Destroy(Item* item) throw(...);  // 141432350: the item's destructor

extern "C" void sub_141432250(bnet::Vector<Item>* self) noexcept {
    bnet::DestroyVector(self, bnet_FixedVector_bnet_OwnedPointer_Destroy);
}
