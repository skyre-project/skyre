// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items, then frees the block through the client library's allocator)
// Destroys a vector and its items.
#include "bnet_vector.h"

using Item = bnet::Item<0x5a8>;

extern "C" void bnet_AccountRecord_dtor(Item* item);  // 14126ee30: ~Item

extern "C" void sub_141273e60(bnet::Vector<Item>* self) {
    bnet::DestroyVector(self, bnet_AccountRecord_dtor);
}
