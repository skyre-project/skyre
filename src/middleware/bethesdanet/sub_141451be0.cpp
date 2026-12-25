// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's growth step: 1.5 times the size, the new item first, then the old ones around it)
// Adds an item to a full vector of 0x298-byte items, in front of `place`. Returns its address.
#include "bnet_b_vector.h"

using Item = bnet::Item<0x298>;

extern "C" __declspec(noreturn) void std_vector_Xlen_56540();  // _Xlength
extern "C" void move_constructor_4fe00(Item* item, const Item* value);  // 14144fe00: copy or move constructor
extern "C" void std_Uninitialized_move_52100(Item* first, Item* last, Item* to, bnet::Vector<Item>* self);  // 141452100: moves items into raw memory
extern "C" void std_Destroy_range_50490(Item* first, Item* last, bnet::Vector<Item>* self);  // 141450490: destroys items
extern "C" void bnet_FixedVector_bnet_Catalog_PriceInfo_Destroy_Inline_42c80(bnet::Vector<Item>* self, Item* first, Item* last);  // 141442c80: the same, after an exception
extern "C" void sub_141456840(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate

extern "C" Item* sub_141451be0(bnet::Vector<Item>* self, Item* place, const Item* value) {
    const bnet::GrowthFunctions<Item> functions = {std_vector_Xlen_56540, std_Uninitialized_move_52100, bnet_FixedVector_bnet_Catalog_PriceInfo_Destroy_Inline_42c80, sub_141456840};
    auto construct = [value](Item* item) { move_constructor_4fe00(item, value); };
    return bnet::EmplaceReallocate(self, place, functions, construct, std_Destroy_range_50490);
}
