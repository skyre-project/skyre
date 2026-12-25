// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items, then frees the block through the client library's allocator)
// Destroys a vector and its items.
#include "bnet_vector.h"

using Item = bnet::Item<0x1F8>;

extern "C" void std_vector_dtor_53380(Item* item);  // 141453380: ~Item

extern "C" void sub_141456370(bnet::Vector<Item>* self) {
    bnet::DestroyVector(self, std_vector_dtor_53380);
}
