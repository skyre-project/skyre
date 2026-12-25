// name: bnet::FixedVector::clear  // src: GUESS (confidence: medium) (destroys the items, in the object or on the heap, and sets the size to 0)
// Destroys all items of a vector that keeps its first items inside itself.
#include "bnet_vector.h"

using Item = bnet::Item<0x5a8>;

extern "C" void bnet_AccountRecord_dtor(Item* item);  // 14126ee30: ~Item

extern "C" void sub_141274700(bnet::SmallVector<Item, 1>* self) {
    bnet::Clear(self, bnet_AccountRecord_dtor);
}
