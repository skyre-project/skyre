// name: bnet::FixedVector::clear  // src: GUESS (confidence: medium) (destroys the items, in the object or on the heap, and sets the size to 0)
// Destroys all items of a vector that keeps its first items inside itself.
#include "bnet_vector.h"

using Item = bnet::Item<0xB0>;

extern "C" void std_vector_dtor_1af00(Item* item);  // 14141af00: ~Item

extern "C" void sub_14141ba40(bnet::SmallVector<Item, 1>* self) {
    bnet::Clear(self, std_vector_dtor_1af00);
}
