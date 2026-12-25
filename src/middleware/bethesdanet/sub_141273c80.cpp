// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items, then frees the block through the client library's allocator)
// Destroys a vector and its items.
#include "bnet_vector.h"

using Item = bnet::Item<0x108>;

extern "C" void Entry_dtor_6e8c0(Item* item);  // 14126e8c0: ~Item

extern "C" void sub_141273c80(bnet::Vector<Item>* self) {
    bnet::DestroyVector(self, Entry_dtor_6e8c0);
}
