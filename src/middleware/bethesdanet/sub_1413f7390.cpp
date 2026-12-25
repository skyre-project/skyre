// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's growth step: 1.5 times the size, the new item first, then the old ones around it)
// Adds an item to a full vector of 0x48-byte items, in front of `place`. Returns its address.
#include "bnet_b_vector.h"

using Item = bnet::Item<0x48>;

extern "C" __declspec(noreturn) void std_vector_Xlen_74140();  // _Xlength
extern "C" void FixedString_FixedString_Move_0c6e0(Item* item, const Item* value);  // 14130c6e0: copy or move constructor
extern "C" void std_Uninitialized_move_0x48(Item* first, Item* last, Item* to, bnet::Vector<Item>* self);  // 1413f8120: moves items into raw memory
extern "C" void std_Destroy_range_64e70(Item* first, Item* last, bnet::Vector<Item>* self);  // 141264e70: destroys items
extern "C" void std_Destroy_range_0x48(bnet::Vector<Item>* self, Item* first, Item* last);  // 1412cbd60: the same, after an exception
extern "C" void sub_141404590(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate

extern "C" Item* sub_1413f7390(bnet::Vector<Item>* self, Item* place, const Item* value) {
    const bnet::GrowthFunctions<Item> functions = {std_vector_Xlen_74140, std_Uninitialized_move_0x48, std_Destroy_range_0x48, sub_141404590};
    auto construct = [value](Item* item) { FixedString_FixedString_Move_0c6e0(item, value); };
    return bnet::EmplaceReallocate(self, place, functions, construct, std_Destroy_range_64e70);
}
