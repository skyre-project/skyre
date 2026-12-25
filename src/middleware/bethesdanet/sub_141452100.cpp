// name: std::_Uninitialized_move  // src: GUESS (confidence: medium) (constructs the items of a range in raw memory and destroys the empty rest of its backout range)
// Moves the items [first, last) into raw memory at `to`. Returns the end of the new items.
#include "bnet_vector.h"

using Item = bnet::Item<0x298>;

extern "C" void move_constructor_4fe00(Item* self, Item* other);  // 14144fe00: copy or move constructor
extern "C" void std_Destroy_range_50490(Item* first, Item* last, void* self);  // 141450490: destroys items

extern "C" Item* sub_141452100(Item* first, Item* last, Item* to, void* self) {
    for (; first != last; ++first, ++to)
        move_constructor_4fe00(to, first);
    std_Destroy_range_50490(to, to, self);
    return to;
}
