// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (copies the items to a new block and makes it the vector's)
// Moves a vector of items of 0x2F0 bytes to a block with room for `capacity` of them.
#include "bnet_catalog.h"
#include "bnet_vector.h"
#include "global_names.h"  // global names

using bnet::Catalog::CategoryPathItem;

extern "C" void* bnet_Catalog_Category_Category_Move(CategoryPathItem* self, const CategoryPathItem* other);  // 14143d140: the item's copy constructor
extern "C" void std_vector_Change_array_3e820(bnet::Vector<CategoryPathItem>* self, CategoryPathItem* items, size_t size, size_t capacity);  // 14143e820: _Change_array

extern "C" void sub_14143e920(bnet::Vector<CategoryPathItem>* self, size_t capacity) {
    const size_t size = self->last - self->first;
    CategoryPathItem* items = (CategoryPathItem*)g_bnet_ModDetails_dtor_pItem(capacity * sizeof(CategoryPathItem));
    CategoryPathItem* to = items;
    for (const CategoryPathItem* item = self->first; item != self->last; ++item, ++to)
        bnet_Catalog_Category_Category_Move(to, item);
    std_vector_Change_array_3e820(self, items, size, capacity);
}
