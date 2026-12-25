// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (copies the items to a new block and makes it the vector's)
// Moves a vector of items of 0x968 bytes to a block with room for `capacity` of them.
#include "bnet_vector.h"
#include "global_names.h"  // global names

using Item = bnet::Item<0x968>;

extern "C" void* bnet_Messages_MessagePart_MessagePart_MoveMembers(Item* self, const Item* other);  // 14137ce20: the item's copy constructor
extern "C" void std_vector_Change_array_11bd0(bnet::Vector<Item>* self, Item* items, size_t size, size_t capacity);  // 141411bd0: _Change_array

extern "C" void sub_141411f30(bnet::Vector<Item>* self, size_t capacity) {
    const size_t size = self->last - self->first;
    Item* items = (Item*)g_bnet_ModDetails_dtor_pItem(capacity * sizeof(Item));
    Item* to = items;
    for (const Item* item = self->first; item != self->last; ++item, ++to)
        bnet_Messages_MessagePart_MessagePart_MoveMembers(to, item);
    std_vector_Change_array_11bd0(self, items, size, capacity);
}
