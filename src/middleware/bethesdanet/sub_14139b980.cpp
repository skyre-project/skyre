// name: bnet::FixedVector::clear  // src: GUESS (confidence: medium) (destroys the items, in the object or on the heap, and sets the size to 0)
// Destroys all items of a vector that keeps its first items inside itself.
#include "bnet_vector.h"

struct Item {
    char unk00[0x10];                   // 00
    char member[0x120];                 // 10
};
static_assert(sizeof(Item) == 0x130, "Item size");
using FixedVector = bnet::SmallVector<Item, 1>;  // how many items fit into it does not matter here

extern "C" void bnet_SmallVector_bnet_OwnedPointer_dtor(void* member);  // 141390c40: the destructor of the only member that needs one

static __forceinline void Destroy(Item* item) {
    bnet_SmallVector_bnet_OwnedPointer_dtor(item->member);
}

extern "C" void sub_14139b980(FixedVector* self) {
    bnet::Clear(self, Destroy);
}
