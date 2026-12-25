// name: std::_Uninitialized_move  // src: GUESS (confidence: medium) (constructs the items of a range in raw memory and destroys the empty rest of its backout range)
// Moves the items [first, last) into raw memory at `to`. Returns the end of the new items.
#include "bnet_vector.h"

using Item = bnet::Item<0x60>;

extern "C" void FixedString_FixedString_Move_Thunk(Item* self, Item* other);  // 1413f2320: copy or move constructor
extern "C" void std_Destroy_range_64ee0(Item* first, Item* last, void* self);  // 141264ee0: destroys items

extern "C" Item* sub_14144a9d0(Item* first, Item* last, Item* to, void* self) {
    for (; first != last; ++first, ++to)
        FixedString_FixedString_Move_Thunk(to, first);
    std_Destroy_range_64ee0(to, to, self);
    return to;
}
