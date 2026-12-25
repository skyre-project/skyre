// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's growth step: 1.5 times the size, the new item first, then the old ones around it)
// Adds a new, empty item to a full vector of 0xAB58-byte items, in front of `place`. Returns its address.
#include "bnet_b_vector.h"

using Item = bnet::Item<0xAB58>;

extern "C" __declspec(noreturn) void std_vector_Xlen_04280();  // _Xlength
extern "C" void std_allocator_construct_0xAB58(bnet::Vector<Item>* self, Item* item);  // 1413f9210: constructs an item
extern "C" void std_Uninitialized_move_f89a0(Item* first, Item* last, Item* to, bnet::Vector<Item>* self);  // 1413f89a0: moves items into raw memory
extern "C" void std_Destroy_range_0xAB58(Item* first, Item* last, bnet::Vector<Item>* self);  // 1413f4470: destroys items
extern "C" void std_vector_Destroy_02950(bnet::Vector<Item>* self, Item* first, Item* last);  // 141402950: the same, after an exception
extern "C" void sub_1414046f0(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate

extern "C" Item* sub_1413f5ab0(bnet::Vector<Item>* self, Item* place) {
    const bnet::GrowthFunctions<Item> functions = {std_vector_Xlen_04280, std_Uninitialized_move_f89a0, std_vector_Destroy_02950, sub_1414046f0};
    auto construct = [self](Item* item) { std_allocator_construct_0xAB58(self, item); };
    return bnet::EmplaceReallocate(self, place, functions, construct, std_Destroy_range_0xAB58);
}
