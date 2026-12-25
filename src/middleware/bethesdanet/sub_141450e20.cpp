// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's growth step: 1.5 times the size, the new item first, then the old ones around it)
// Adds a new, empty item to a full vector of 0x60-byte items, in front of `place`. Returns its address.
#include "bnet_b_vector.h"

struct Item {
    void* unk00;                        // 00
    bnet::FixedString<56> text;         // 08
};
static_assert(sizeof(Item) == 0x60, "Item size");

extern "C" __declspec(noreturn) void std_vector_Xlen_564e0();  // _Xlength
extern "C" void std_Uninitialized_move_51fd0(Item* first, Item* last, Item* to, bnet::Vector<Item>* self);  // 141451fd0: moves items into raw memory
extern "C" void std_Destroy_range_50410(Item* first, Item* last, bnet::Vector<Item>* self);  // 141450410: destroys items
extern "C" void std_Destroy_range_0x60_42c00(bnet::Vector<Item>* self, Item* first, Item* last);  // 141442c00: the same, after an exception
extern "C" void sub_1414567e0(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate

extern "C" Item* sub_141450e20(bnet::Vector<Item>* self, Item* place) {
    const bnet::GrowthFunctions<Item> functions = {std_vector_Xlen_564e0, std_Uninitialized_move_51fd0, std_Destroy_range_0x60_42c00, sub_1414567e0};
    auto construct = [](Item* item) { bnet::SetEmpty(&item->text); };
    return bnet::EmplaceReallocate(self, place, functions, construct, std_Destroy_range_50410);
}
