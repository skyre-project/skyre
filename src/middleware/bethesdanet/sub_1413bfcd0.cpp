// name: DeleteFixedVector  // src: GUESS (confidence: medium) (a deleter: clears the vector, destroys it and frees its memory)
// Deletes a vector that keeps its first items, 0xA8 bytes each, in itself.
#include "bnet_vector.h"

using Item = bnet::Item<0xA8>;
using FixedVector = bnet::SmallVector<Item, 1>;  // how many items fit into it does not matter here

extern "C" void std_vector_dtor_c23e0(Item* item);  // 1413c23e0: the item's destructor
extern "C" void std_vector_dtor_c2350(bnet::Vector<Item>* self);  // 1413c2350: the destructor of the heap part

extern "C" void sub_1413bfcd0(FixedVector* self) {
    if (!self)
        return;
    bnet::Clear(self, std_vector_dtor_c23e0);
    std_vector_dtor_c2350(self);
    bnet::Free(self);
}
