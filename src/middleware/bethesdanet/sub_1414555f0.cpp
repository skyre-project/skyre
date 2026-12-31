// name: std::vector::_Change_array  // src: GUESS (confidence: high) (destroys the old items and frees their block, then takes over the new one)
// Moves a vector of items of 0x5618 bytes to a block that is already filled.
#include "bnet_catalog.h"
#include "bnet_vector.h"

using bnet::Catalog::Bundle;

extern "C" void bnet_Catalog_BundlePreview_dtor(Bundle* item);  // 1412a1d30: the item's destructor

extern "C" void sub_1414555f0(bnet::Vector<Bundle>* self, Bundle* items, size_t size, size_t capacity) {
    bnet::ReplaceStorage(self, items, size, capacity, bnet_Catalog_BundlePreview_dtor);
}
