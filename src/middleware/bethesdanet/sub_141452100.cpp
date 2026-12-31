// name: std::_Uninitialized_move  // src: GUESS (confidence: medium) (constructs the items of a range in raw memory and destroys the empty rest of its backout range)
// Moves the items [first, last) into raw memory at `to`. Returns the end of the new items.
#include "bnet_catalog.h"
#include "bnet_vector.h"

using bnet::Catalog::Fulfillment;

extern "C" void move_constructor_4fe00(Fulfillment* self, Fulfillment* other) throw(...);  // 14144fe00: copy or move constructor
extern "C" void std_Destroy_range_50490(Fulfillment* first, Fulfillment* last, void* self) throw(...);  // 141450490: destroys items

extern "C" Fulfillment* sub_141452100(Fulfillment* first, Fulfillment* last, Fulfillment* to, void* self) noexcept {
    for (; first != last; ++first, ++to)
        move_constructor_4fe00(to, first);
    std_Destroy_range_50490(to, to, self);
    return to;
}
