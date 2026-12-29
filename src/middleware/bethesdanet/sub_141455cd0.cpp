// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (moves the 0x900-byte items to a block of the given capacity; the handler frees the new block)
// Moves the items of a vector to a block of `capacity` items.
#include "bnet_b_vector.h"

using Item = bnet::Item<0x900>;

extern "C" void std_Uninitialized_copy_51e10(Item* first, Item* last, Item* to, bnet::Vector<Item>* self);  // 141451e10: moves items into raw memory
extern "C" void sub_1414567a0(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate
extern "C" void* bnet_Catalog_BundlePreviewBundleItem_dtor(Item* item, int flags);  // 1412a2660: destroys an item; flags 0 = do not free it

extern "C" void sub_141455cd0(bnet::Vector<Item>* self, size_t capacity) {
    auto changeArray = [](bnet::Vector<Item>* vector, Item* block, size_t size, size_t newCapacity) {
        bnet::ReplaceStorage(vector, block, size, newCapacity, [](Item* item) { bnet_Catalog_BundlePreviewBundleItem_dtor(item, 0); });
    };
    bnet::ReallocateWith(self, capacity, std_Uninitialized_copy_51e10, sub_1414567a0, changeArray);
}
