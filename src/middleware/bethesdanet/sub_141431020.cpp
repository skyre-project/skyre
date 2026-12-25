// name: DeleteFixedVector  // src: GUESS (confidence: medium) (a deleter: clears the vector, destroys it and frees its memory)
// Deletes a vector that keeps its first items, 0x948 bytes each, in itself.
#include "bnet_vector.h"

using Item = bnet::Item<0x948>;
using FixedVector = bnet::SmallVector<Item, 1>;  // how many items fit into it does not matter here

extern "C" void bnet_FixedVector_bnet_OwnedPointer_Destroy(Item* item);  // 141432350: the item's destructor
extern "C" void std_vector_dtor_32250(bnet::Vector<Item>* self);  // 141432250: the destructor of the heap part

extern "C" void sub_141431020(FixedVector* self) {
    if (!self)
        return;
    bnet::Clear(self, bnet_FixedVector_bnet_OwnedPointer_Destroy);
    std_vector_dtor_32250(self);
    bnet::Free(self);
}
