// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's growth step: 1.5 times the size, the new item first, then the old ones around it)
// Adds a new, empty item to a full vector of 0x910-byte items, in front of `place`. Returns its address.
#include "bnet_b_vector.h"

struct Item {
    void* unk00;                        // 000
    bnet::FixedString<200> text08;      // 008
    bnet::FixedString<2048> textF0;     // 0F0
};
static_assert(sizeof(Item) == 0x910, "Item size");

extern "C" __declspec(noreturn) void std_vector_Xlen_741e0();  // _Xlength
extern "C" void std_Uninitialized_move_4aa60(Item* first, Item* last, Item* to, bnet::Vector<Item>* self);  // 14144aa60: moves items into raw memory
extern "C" void std_Destroy_range_0x910(Item* first, Item* last, bnet::Vector<Item>* self);  // 141264fd0: destroys items
extern "C" void std_vector_Destroy_4c480(bnet::Vector<Item>* self, Item* first, Item* last);  // 14144c480: the same, after an exception
extern "C" void sub_14144c7f0(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate

extern "C" Item* sub_14144a1d0(bnet::Vector<Item>* self, Item* place) {
    const bnet::GrowthFunctions<Item> functions = {std_vector_Xlen_741e0, std_Uninitialized_move_4aa60, std_vector_Destroy_4c480, sub_14144c7f0};
    auto construct = [](Item* item) {
        item->unk00 = nullptr;
        bnet::SetEmpty(&item->text08);
        bnet::SetEmpty(&item->textF0);
    };
    return bnet::EmplaceReallocate(self, place, functions, construct, std_Destroy_range_0x910);
}
