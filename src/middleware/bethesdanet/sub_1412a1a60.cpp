// name: bnet::FixedVector::~FixedVector  // src: GUESS (confidence: high) (clears the vector, then destroys its heap part; items of 0x380 bytes)
// Destroys a vector that keeps the first items inside itself.
#include "bnet_catalog.h"
#include "bnet_vector.h"

using bnet::Catalog::Price;

using List = bnet::SmallVector<Price, 1>;
extern "C" void bnet_Catalog_Price_dtor_6ef60(Price* self);  // 14126ef60: destructor
extern "C" void std_vector_dtor_6e780(bnet::Vector<Price>* self);  // 14126e780: std::vector::~vector

extern "C" void sub_1412a1a60(List* self) {
    bnet::Clear(self, bnet_Catalog_Price_dtor_6ef60);
    std_vector_dtor_6e780(self);
}
