// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items, then frees the block through the client library's allocator)
// Destroys a vector and its items.
#include "bnet_vector.h"

using Item = bnet::Item<0x380>;

extern "C" void bnet_Catalog_Price_dtor_6ef60(Item* item);  // 14126ef60: ~Item

extern "C" void sub_141273ee0(bnet::Vector<Item>* self) {
    bnet::DestroyVector(self, bnet_Catalog_Price_dtor_6ef60);
}
