// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's growth step: 1.5 times the size, the new item first, then the old ones around it)
// Adds an item to a full vector of 0x60-byte items, in front of `place`. Returns its address.
#include "bnet_b_vector.h"

using Item = bnet::Item<0x60>;

extern "C" __declspec(noreturn) void std_vector_Xlen_74160();  // _Xlength
extern "C" void FixedString_FixedString_Move_Thunk(Item* item, const Item* value);  // 1413f2320: copy or move constructor
extern "C" void std_Uninitialized_move_4a9d0(Item* first, Item* last, Item* to, bnet::Vector<Item>* self);  // 14144a9d0: moves items into raw memory
extern "C" void std_Destroy_range_64ee0(Item* first, Item* last, bnet::Vector<Item>* self);  // 141264ee0: destroys items
extern "C" void std_Destroy_range_a3210(bnet::Vector<Item>* self, Item* first, Item* last);  // 1412a3210: the same, after an exception
extern "C" void sub_14144c7d0(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate

extern "C" Item* sub_14144a620(bnet::Vector<Item>* self, Item* place, const Item* value) {
    const bnet::GrowthFunctions<Item> functions = {std_vector_Xlen_74160, std_Uninitialized_move_4a9d0, std_Destroy_range_a3210, sub_14144c7d0};
    auto construct = [value](Item* item) { FixedString_FixedString_Move_Thunk(item, value); };
    return bnet::EmplaceReallocate(self, place, functions, construct, std_Destroy_range_64ee0);
}
