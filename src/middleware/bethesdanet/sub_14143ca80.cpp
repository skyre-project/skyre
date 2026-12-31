// name: DeleteFixedVector  // src: GUESS (confidence: medium) (a deleter: clears the vector, destroys it and frees its memory)
// Deletes a vector that keeps its first items, 0x2F0 bytes each, in itself.
#include "bnet_catalog.h"
#include "bnet_vector.h"

using bnet::Catalog::CategoryPathItem;

using FixedVector = bnet::SmallVector<CategoryPathItem, 1>;  // how many items fit into it does not matter here

extern "C" void destructor_3db00(CategoryPathItem* item);  // 14143db00: the item's destructor
extern "C" void std_vector_dtor_3da70(bnet::Vector<CategoryPathItem>* self);  // 14143da70: the destructor of the heap part

extern "C" void sub_14143ca80(FixedVector* self) {
    if (!self)
        return;
    bnet::Clear(self, destructor_3db00);
    std_vector_dtor_3da70(self);
    bnet::Free(self);
}
