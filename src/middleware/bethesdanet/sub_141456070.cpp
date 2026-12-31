// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (copies the items to a new block and makes it the vector's)
// Moves a vector of items of 0x1598 bytes to a block with room for `capacity` of them.
#include "bnet_catalog.h"
#include "bnet_vector.h"
#include "global_names.h"  // global names

using bnet::Catalog::ItemDetails;

extern "C" void* move_constructor_52cc0(ItemDetails* self, const ItemDetails* other);  // 141452cc0: the item's copy constructor
extern "C" void std_vector_Change_array_55800(bnet::Vector<ItemDetails>* self, ItemDetails* items, size_t size, size_t capacity);  // 141455800: _Change_array

extern "C" void sub_141456070(bnet::Vector<ItemDetails>* self, size_t capacity) {
    const size_t size = self->last - self->first;
    ItemDetails* items = (ItemDetails*)g_bnet_ModDetails_dtor_pItem(capacity * sizeof(ItemDetails));
    ItemDetails* to = items;
    for (const ItemDetails* item = self->first; item != self->last; ++item, ++to)
        move_constructor_52cc0(to, item);
    std_vector_Change_array_55800(self, items, size, capacity);
}
