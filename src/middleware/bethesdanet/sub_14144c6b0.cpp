// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (copies the items to a new block and makes it the vector's)
// Moves a vector of items of 0x380 bytes to a block with room for `capacity` of them.
#include "bnet_vector.h"
#include "global_names.h"  // global names

using Item = bnet::Item<0x380>;

extern "C" void* move_constructor_fb6b0(Item* self, const Item* other);  // 1413fb6b0: the item's copy constructor
extern "C" void std_vector_Change_array_4c3d0(bnet::Vector<Item>* self, Item* items, size_t size, size_t capacity);  // 14144c3d0: _Change_array

extern "C" void sub_14144c6b0(bnet::Vector<Item>* self, size_t capacity) {
    const size_t size = self->last - self->first;
    Item* items = (Item*)g_bnet_ModDetails_dtor_pItem(capacity * sizeof(Item));
    Item* to = items;
    for (const Item* item = self->first; item != self->last; ++item, ++to)
        move_constructor_fb6b0(to, item);
    std_vector_Change_array_4c3d0(self, items, size, capacity);
}
