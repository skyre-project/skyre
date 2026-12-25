// name: bnet::FixedVector::clear  // src: GUESS (confidence: medium) (destroys the items, in the object or on the heap, and sets the size to 0)
// Destroys all items of a vector that keeps its first items inside itself.
#include "bnet_vector.h"

using Item = bnet::Item<0x50>;

extern "C" void bnet_CustomData_Entry_dtor(Item* item);  // 141458850: ~Item

extern "C" void sub_141459c40(bnet::SmallVector<Item, 1>* self) {
    bnet::Clear(self, bnet_CustomData_Entry_dtor);
}
