// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (copies the items to a new block and makes it the vector's)
// Moves a vector of items of 0x59A8 bytes to a block with room for `capacity` of them.
#include "bnet_mods.h"
#include "bnet_vector.h"
#include "global_names.h"  // global names

using bnet::Mods::BundleBase;

extern "C" void* move_constructor_fa590(BundleBase* self, const BundleBase* other);  // 1413fa590: the item's copy constructor
extern "C" void std_vector_Change_array_02460(bnet::Vector<BundleBase>* self, BundleBase* items, size_t size, size_t capacity);  // 141402460: _Change_array

extern "C" void sub_141403a80(bnet::Vector<BundleBase>* self, size_t capacity) {
    const size_t size = self->last - self->first;
    BundleBase* items = (BundleBase*)g_bnet_ModDetails_dtor_pItem(capacity * sizeof(BundleBase));
    BundleBase* to = items;
    for (const BundleBase* item = self->first; item != self->last; ++item, ++to)
        move_constructor_fa590(to, item);
    std_vector_Change_array_02460(self, items, size, capacity);
}
