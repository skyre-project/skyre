// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's growth step: 1.5 times the size, the new item first, then the old ones around it)
// Adds an item to a full vector of 0xA0-byte items, in front of `place`. Returns its address.
#include "bnet_b_vector.h"

using Item = bnet::Item<0xA0>;

extern "C" __declspec(noreturn) void std_vector_Xlen_741a0();  // _Xlength
extern "C" void FixedString_FixedString_Move_f99c0(Item* item, const Item* value);  // 1413f99c0: copy or move constructor
extern "C" void std_Uninitialized_move_0xA0(Item* first, Item* last, Item* to, bnet::Vector<Item>* self);  // 1413f8200: moves items into raw memory
extern "C" void std_Destroy_range_64f50(Item* first, Item* last, bnet::Vector<Item>* self);  // 141264f50: destroys items
extern "C" void std_Destroy_range_cbdd0(bnet::Vector<Item>* self, Item* first, Item* last);  // 1412cbdd0: the same, after an exception
extern "C" void sub_1414045d0(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate

extern "C" Item* sub_1413f7700(bnet::Vector<Item>* self, Item* place, const Item* value) {
    const bnet::GrowthFunctions<Item> functions = {std_vector_Xlen_741a0, std_Uninitialized_move_0xA0, std_Destroy_range_cbdd0, sub_1414045d0};
    auto construct = [value](Item* item) { FixedString_FixedString_Move_f99c0(item, value); };
    return bnet::EmplaceReallocate(self, place, functions, construct, std_Destroy_range_64f50);
}
