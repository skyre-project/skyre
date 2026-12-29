// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items, frees the block and leaves the vector empty)
// Destroys a vector of items of 0x5618 bytes.
#include "bnet_vector.h"

using Item = bnet::Item<0x5618>;

extern "C" void bnet_Catalog_BundlePreview_dtor(Item* item);  // 1412a1d30: the item's destructor

extern "C" void sub_141440750(bnet::Vector<Item>* self) {
    bnet::DestroyVector(self, bnet_Catalog_BundlePreview_dtor);
}
