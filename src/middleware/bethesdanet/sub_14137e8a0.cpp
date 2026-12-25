// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items, then frees the block through the client library's allocator)
// Destroys a vector and its items.
#include "bnet_vector.h"

using Item = bnet::Item<0x968>;

extern "C" void bnet_Messages_MessagePart_dtor(Item* item);  // 14137d4a0: ~Item

extern "C" void sub_14137e8a0(bnet::Vector<Item>* self) {
    bnet::DestroyVector(self, bnet_Messages_MessagePart_dtor);
}
