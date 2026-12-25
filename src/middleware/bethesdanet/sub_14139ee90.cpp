// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's growth step: 1.5 times the size, the new item first, then the old ones around it)
// Adds an item to a full vector of 0x88-byte items, in front of `place`. Returns its address.
#include "bnet_b_vector.h"

using Item = bnet::Item<0x88>;

extern "C" __declspec(noreturn) void std_vector_Xlen_a0420();  // _Xlength
extern "C" void std_allocator_construct_9f0e0(bnet::Vector<Item>* self, Item* item, const Item* value);  // 14139f0e0: constructs an item
extern "C" void std_Uninitialized_copy_0x88(Item* first, Item* last, Item* to, bnet::Vector<Item>* self);  // 14139f050: moves items into raw memory
extern "C" void std_Destroy_range_0x88_9ea80(Item* first, Item* last, bnet::Vector<Item>* self);  // 14139ea80: destroys items
extern "C" void std_vector_Destroy_a0220(bnet::Vector<Item>* self, Item* first, Item* last);  // 1413a0220: the same, after an exception
extern "C" void sub_1413a0490(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate

extern "C" Item* sub_14139ee90(bnet::Vector<Item>* self, Item* place, const Item* value) {
    const bnet::GrowthFunctions<Item> functions = {std_vector_Xlen_a0420, std_Uninitialized_copy_0x88, std_vector_Destroy_a0220, sub_1413a0490};
    auto construct = [self, value](Item* item) { std_allocator_construct_9f0e0(self, item, value); };
    return bnet::EmplaceReallocate(self, place, functions, construct, std_Destroy_range_0x88_9ea80);
}
