// name: DeleteFixedVector  // src: GUESS (confidence: medium) (a deleter: clears the vector, destroys it and frees its memory)
// Deletes a vector that keeps its first items, 0x760 bytes each, in itself.
#include "bnet_vector.h"

using Item = bnet::Item<0x760>;
using FixedVector = bnet::SmallVector<Item, 1>;  // how many items fit into it does not matter here

extern "C" void bnet_Entitlements_CombinedItem_dtor(Item* item);  // 1413cf970: the item's destructor
extern "C" void std_vector_dtor_cf8e0(bnet::Vector<Item>* self);  // 1413cf8e0: the destructor of the heap part

extern "C" void sub_1413ce4d0(FixedVector* self) {
    if (!self)
        return;
    bnet::Clear(self, bnet_Entitlements_CombinedItem_dtor);
    std_vector_dtor_cf8e0(self);
    bnet::Free(self);
}
