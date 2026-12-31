// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items, frees the block and leaves the vector empty)
// Destroys a vector of items of 0x5618 bytes.
#include "bnet_catalog.h"
#include "bnet_vector.h"

using bnet::Catalog::Bundle;

extern "C" void bnet_Catalog_BundlePreview_dtor(Bundle* item) throw(...);  // 1412a1d30: the item's destructor

extern "C" void sub_141440750(bnet::Vector<Bundle>* self) noexcept {
    bnet::DestroyVector(self, bnet_Catalog_BundlePreview_dtor);
}
