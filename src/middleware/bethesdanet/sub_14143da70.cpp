// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items, frees the block and leaves the vector empty)
// Destroys a vector of items of 0x2F0 bytes.
#include "bnet_catalog.h"
#include "bnet_vector.h"

using bnet::Catalog::CategoryPathItem;

extern "C" void destructor_3db00(CategoryPathItem* item) throw(...);  // 14143db00: the item's destructor

extern "C" void sub_14143da70(bnet::Vector<CategoryPathItem>* self) noexcept {
    bnet::DestroyVector(self, destructor_3db00);
}
