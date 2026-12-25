// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (copies the items to a new block and makes it the vector's)
// Moves a vector of items of 0xCF8 bytes to a block with room for `capacity` of them.
#include "bnet_vector.h"
#include "global_names.h"  // global names

using Item = bnet::Item<0xCF8>;

extern "C" void* bnet_record_0xcf8_bytes_ctor(Item* self, const Item* other);  // 1413fb1e0: the item's copy constructor
extern "C" void std_vector_Change_array_02340(bnet::Vector<Item>* self, Item* items, size_t size, size_t capacity);  // 141402340: _Change_array

extern "C" void sub_1414038f0(bnet::Vector<Item>* self, size_t capacity) {
    const size_t size = self->last - self->first;
    Item* items = (Item*)g_bnet_ModDetails_dtor_pItem(capacity * sizeof(Item));
    Item* to = items;
    for (const Item* item = self->first; item != self->last; ++item, ++to)
        bnet_record_0xcf8_bytes_ctor(to, item);
    std_vector_Change_array_02340(self, items, size, capacity);
}
