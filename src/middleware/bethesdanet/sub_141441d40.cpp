// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items, frees the block and leaves the vector empty)
// Destroys a vector of items of 0x1598 bytes.
#include "bnet_catalog.h"
#include "bnet_vector.h"

using bnet::Catalog::ItemDetails;

extern "C" void bnet_Catalog_ItemDetails_dtor(ItemDetails* item) throw(...);  // 141441dd0: the item's destructor

extern "C" void sub_141441d40(bnet::Vector<ItemDetails>* self) noexcept {
    bnet::DestroyVector(self, bnet_Catalog_ItemDetails_dtor);
}
