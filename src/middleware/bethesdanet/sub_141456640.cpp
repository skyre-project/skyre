// name: FixedVector::clear  // src: GUESS (confidence: medium) (destroys the items, in the object or on the heap, and sets the size to 0)
// Destroys all items of a vector that keeps its first items inside itself.
#include "bnet_vector.h"

using Item = bnet::Item<0x900>;
using FixedVector = bnet::SmallVector<Item, 1>;  // how many items fit into it does not matter here

extern "C" void std_Destroy_range_0x900_53c30(FixedVector* self);  // 141453c30: destroys the items inside the vector
extern "C" void bnet_Catalog_BundlePreviewBundleItem_dtor(Item* item, int flags);  // 1412a2660: deleting destructor; flags 0 = do not free

extern "C" void sub_141456640(FixedVector* self) {
    if (self->IsInline()) {
        std_Destroy_range_0x900_53c30(self);
    } else {
        bnet::DestroyItems(self->first, self->last, [](Item* item) { bnet_Catalog_BundlePreviewBundleItem_dtor(item, 0); });
        self->last = self->first;
    }
    self->size = 0;
}
