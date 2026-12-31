// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items, then frees the block through the client library's allocator)
// Destroys a vector of 0x900-byte items.
#include "bnet_catalog.h"
#include "bnet_vector.h"

using bnet::Catalog::BundleItem;

extern "C" void bnet_Catalog_BundlePreviewBundleItem_dtor(BundleItem* item, int flags);  // 1412a2660: deleting destructor; flags 0 = do not free

extern "C" void sub_141456250(bnet::Vector<BundleItem>* self) {
    bnet::DestroyVector(self, [](BundleItem* item) { bnet_Catalog_BundlePreviewBundleItem_dtor(item, 0); });
}
