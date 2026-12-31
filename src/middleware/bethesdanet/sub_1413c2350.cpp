// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items, frees the block and leaves the vector empty)
// Destroys a vector of items of 0xA8 bytes.
#include "bnet_vector.h"

using Item = bnet::Item<0xA8>;

extern "C" void std_vector_dtor_c23e0(Item* item) throw(...);  // 1413c23e0: the item's destructor

extern "C" void sub_1413c2350(bnet::Vector<Item>* self) noexcept {
    bnet::DestroyVector(self, std_vector_dtor_c23e0);
}
