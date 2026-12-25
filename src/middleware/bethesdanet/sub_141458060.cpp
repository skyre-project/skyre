// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's growth step: 1.5 times the size, the new item first, then the old ones around it)
// Adds an item to a full vector of 0x50-byte items, in front of `place`. Returns its address.
#include "bnet_b_vector.h"

using Item = bnet::Item<0x50>;

extern "C" __declspec(noreturn) void std_vector_Xlen_59c20();  // _Xlength
extern "C" void bnet_CustomData_Entry_Entry_Move(Item* item, const Item* value);  // 141457c90: copy or move constructor
extern "C" void std_Uninitialized_move_bnet_CustomData_Entry(Item* first, Item* last, Item* to, bnet::Vector<Item>* self);  // 1414582a0: moves items into raw memory
extern "C" void std_Destroy_range_bnet_CustomData_Entry(bnet::Vector<Item>* self, Item* first, Item* last);  // 141459a60: the same, after an exception
extern "C" void sub_141459ce0(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate
extern "C" void std_vector_Change_array_599b0(bnet::Vector<Item>* self, Item* block, size_t size, size_t capacity);  // 1414599b0: _Change_array

extern "C" Item* sub_141458060(bnet::Vector<Item>* self, Item* place, const Item* value) {
    const bnet::GrowthFunctions<Item> functions = {std_vector_Xlen_59c20, std_Uninitialized_move_bnet_CustomData_Entry, std_Destroy_range_bnet_CustomData_Entry, sub_141459ce0};
    auto construct = [value](Item* item) { bnet_CustomData_Entry_Entry_Move(item, value); };
    auto changeArray = [self](Item* block, size_t size, size_t capacity) { std_vector_Change_array_599b0(self, block, size, capacity); };
    return bnet::EmplaceReallocate(self, place, functions, construct, changeArray);
}
