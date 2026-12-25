// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's growth step: 1.5 times the size, the new item first, then the old ones around it)
// Adds a new, empty item to a full vector of 0x70-byte items, in front of `place`. Returns its address.
#include <string.h>
#include "bnet_b_vector.h"

using Item = bnet::FixedString<80>;
static_assert(sizeof(Item) == 0x70, "Item size");

extern "C" __declspec(noreturn) void std_vector_Xlen_56460();  // _Xlength
extern "C" void std_Uninitialized_move_0x70(Item* first, Item* last, Item* to, bnet::Vector<Item>* self);  // 141451da0: moves items into raw memory
extern "C" void std_Destroy_range_0x70_50310(Item* first, Item* last, bnet::Vector<Item>* self);  // 141450310: destroys items
extern "C" void std_Destroy_range_0x70_42b90(bnet::Vector<Item>* self, Item* first, Item* last);  // 141442b90: the same, after an exception
extern "C" void sub_141456760(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate

extern "C" Item* sub_141450700(bnet::Vector<Item>* self, Item* place) {
    const bnet::GrowthFunctions<Item> functions = {std_vector_Xlen_56460, std_Uninitialized_move_0x70, std_Destroy_range_0x70_42b90, sub_141456760};
    auto construct = [](Item* item) {
        memset(item, 0, sizeof(*item));
        bnet::SetEmpty(item);
    };
    return bnet::EmplaceReallocate(self, place, functions, construct, std_Destroy_range_0x70_50310);
}
