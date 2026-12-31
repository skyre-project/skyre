// name: bnet::FixedVector::clear  // src: GUESS (confidence: medium) (destroys the items, in the object or on the heap, and sets the size to 0)
// Destroys all items of a vector that keeps its first items inside itself.
#include "bnet_catalog.h"
#include "bnet_vector.h"

using bnet::Catalog::Price;

extern "C" void bnet_Catalog_Price_dtor_6ef60(Price* item);  // 14126ef60: ~Price

extern "C" void sub_1412747a0(bnet::SmallVector<Price, 1>* self) {
    bnet::Clear(self, bnet_Catalog_Price_dtor_6ef60);
}
