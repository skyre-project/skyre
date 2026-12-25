// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's growth step: 1.5 times the size, the new item first, then the old ones around it)
// Adds an item to a full vector of 0x60-byte items, in front of `place`. Returns its address.
#include "bnet_b_vector.h"

using Item = bnet::Item<0x60>;

extern "C" __declspec(noreturn) void std_vector_Xlen_564c0();  // _Xlength
extern "C" void sub_14144fca0(Item* item, const Item* value);  // copy or move constructor
extern "C" void std_Uninitialized_move_51ef0(Item* first, Item* last, Item* to, bnet::Vector<Item>* self);  // 141451ef0: moves items into raw memory
extern "C" void std_Destroy_range_50380(Item* first, Item* last, bnet::Vector<Item>* self);  // 141450380: destroys items
extern "C" void std_Destroy_range_a32d0(bnet::Vector<Item>* self, Item* first, Item* last);  // 1412a32d0: the same, after an exception
extern "C" void sub_1414567c0(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate

extern "C" Item* sub_1414516e0(bnet::Vector<Item>* self, Item* place, const Item* value) {
    const bnet::GrowthFunctions<Item> functions = {std_vector_Xlen_564c0, std_Uninitialized_move_51ef0, std_Destroy_range_a32d0, sub_1414567c0};
    auto construct = [value](Item* item) { sub_14144fca0(item, value); };
    return bnet::EmplaceReallocate(self, place, functions, construct, std_Destroy_range_50380);
}
