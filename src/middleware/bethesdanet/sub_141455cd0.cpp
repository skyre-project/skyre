// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (moves the 0x900-byte items to a block of the given capacity; the handler frees the new block)
// Moves the items of a vector to a block of `capacity` items.
#include "bnet_catalog.h"
#include "bnet_b_vector.h"

using bnet::Catalog::BundleItem;

extern "C" void std_Uninitialized_copy_51e10(BundleItem* first, BundleItem* last, BundleItem* to, bnet::Vector<BundleItem>* self);  // 141451e10: moves items into raw memory
extern "C" void sub_1414567a0(bnet::Vector<BundleItem>* self, BundleItem* block, size_t capacity);  // deallocate
extern "C" void* bnet_Catalog_BundlePreviewBundleItem_dtor(BundleItem* item, int flags);  // 1412a2660: destroys an item; flags 0 = do not free it

extern "C" void sub_141455cd0(bnet::Vector<BundleItem>* self, size_t capacity) {
    auto changeArray = [](bnet::Vector<BundleItem>* vector, BundleItem* block, size_t size, size_t newCapacity) {
        bnet::ReplaceStorage(vector, block, size, newCapacity, [](BundleItem* item) { bnet_Catalog_BundlePreviewBundleItem_dtor(item, 0); });
    };
    bnet::ReallocateWith(self, capacity, std_Uninitialized_copy_51e10, sub_1414567a0, changeArray);
}
