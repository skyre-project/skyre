// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items, then frees the block through the client library's allocator)
// Destroys a vector and its items.
#include "bnet_vector.h"

using Item = bnet::Item<0x50>;

extern "C" void bnet_CustomData_Entry_dtor(Item* item);  // 141458850: ~Item

extern "C" void sub_141459ba0(bnet::Vector<Item>* self) {
    bnet::DestroyVector(self, bnet_CustomData_Entry_dtor);
}
