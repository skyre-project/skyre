// name: bnet::FixedVector::clear  // src: GUESS (confidence: medium) (destroys the items, in the object or on the heap, and sets the size to 0)
// Destroys all items of a vector that keeps its first items inside itself.
#include "bnet_vector.h"

using Item = bnet::Item<0x380>;

extern "C" void sub_14126ef60(Item* item);  // ~Item

extern "C" void sub_1412747a0(bnet::SmallVector<Item, 1>* self) {
    bnet::Clear(self, sub_14126ef60);
}
