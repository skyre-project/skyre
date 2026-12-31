// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items, then frees the block through the client library's allocator)
// Destroys a vector and its items.
#include "bnet_catalog.h"
#include "bnet_vector.h"

using bnet::Catalog::Price;

extern "C" void bnet_Catalog_Price_dtor_6ef60(Price* item);  // 14126ef60: ~Price

extern "C" void sub_141273ee0(bnet::Vector<Price>* self) {
    bnet::DestroyVector(self, bnet_Catalog_Price_dtor_6ef60);
}
