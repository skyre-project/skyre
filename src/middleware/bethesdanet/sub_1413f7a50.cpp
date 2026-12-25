// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's growth step: 1.5 times the size, the new item first, then the old ones around it)
// Adds an item to a full vector of 0x800-byte items, in front of `place`. Returns its address.
#include "bnet_b_vector.h"

using Item = bnet::Item<0x800>;

extern "C" __declspec(noreturn) void std_vector_Xlen_74260();  // _Xlength
extern "C" void* bnet_FullObj_FullObj_Move(Item* self, Item* other);  // 1413f2d00: move constructor
extern "C" void std_Uninitialized_move_0x800(Item* first, Item* last, Item* to, bnet::Vector<Item>* self);  // 1413f8d40: moves items into raw memory
extern "C" void std_Destroy_range_0x800(bnet::Vector<Item>* self, Item* first, Item* last);  // 141402ae0: destroys items after an exception
extern "C" void sub_1414047f0(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate
extern "C" void* bnet_FullObj_delete(Item* self, unsigned int flags);  // 14126fe60: `scalar deleting destructor'

extern "C" Item* sub_1413f7a50(bnet::Vector<Item>* self, Item* place, Item* value) {
    const bnet::GrowthFunctions<Item> functions = {std_vector_Xlen_74260, std_Uninitialized_move_0x800, std_Destroy_range_0x800, sub_1414047f0};
    auto construct = [value](Item* item) { bnet_FullObj_FullObj_Move(item, value); };
    return bnet::EmplaceReallocate(self, place, functions, construct, [self](Item* block, size_t size, size_t capacity) {
        bnet::ReplaceStorage(self, block, size, capacity, [](Item* old) { bnet_FullObj_delete(old, 0); });
    });
}
