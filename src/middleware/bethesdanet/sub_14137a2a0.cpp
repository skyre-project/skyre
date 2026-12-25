// name: bnet::FixedVector::clear  // src: GUESS (confidence: medium) (destroys the items, in the object or on the heap, and sets the size to 0)
// Destroys all items of a vector that keeps its first items inside itself.
#include "bnet_vector.h"

using Item = bnet::Item<0x2040>;

extern "C" void bnet_HeaderPair_dtor(Item* item);  // 1412dc260: ~Item

extern "C" void sub_14137a2a0(bnet::SmallVector<Item, 1>* self) {
    bnet::Clear(self, bnet_HeaderPair_dtor);
}
