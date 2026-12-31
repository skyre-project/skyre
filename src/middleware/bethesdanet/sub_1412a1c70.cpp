// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items, then frees the block; the items are 0x900 bytes long)
// Destroys a vector and its items.
#include "bnet_catalog.h"
#include "bnet_vector.h"

using bnet::Catalog::BundleItem;

extern "C" void* bnet_Catalog_BundlePreviewBundleItem_dtor(BundleItem* self, unsigned flags) throw(...);  // 1412a2660: destructor; flag 1: also frees the memory

extern "C" void sub_1412a1c70(bnet::Vector<BundleItem>* self) noexcept {
    bnet::DestroyVector(self, [](BundleItem* item) { bnet_Catalog_BundlePreviewBundleItem_dtor(item, 0); });
}
