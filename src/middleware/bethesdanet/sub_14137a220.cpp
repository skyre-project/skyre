// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items, then frees the block through the client library's allocator)
// Destroys a vector and its items.
#include "bnet_vector.h"

using Item = bnet::Item<0x2040>;

extern "C" void bnet_HeaderPair_dtor(Item* item);  // 1412dc260: ~Item

extern "C" void sub_14137a220(bnet::Vector<Item>* self) {
    bnet::DestroyVector(self, bnet_HeaderPair_dtor);
}
