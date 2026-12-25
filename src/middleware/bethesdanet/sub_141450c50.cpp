// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's growth step: 1.5 times the size, the new item first, then the old ones around it)
// Adds a new, empty item to a full vector of 0x60-byte items, in front of `place`. Returns its address.
#include <string.h>
#include "bnet_b_vector.h"

struct Item {
    char unk00[0x18];                   // 00
    bnet::FixedString<16> text;         // 18
    void* unk48;                        // 48
    void* unk50;                        // 50
    bool unk58;                         // 58
};
static_assert(sizeof(Item) == 0x60, "Item size");

extern "C" __declspec(noreturn) void std_vector_Xlen_564c0();  // _Xlength
extern "C" void std_Uninitialized_move_51ef0(Item* first, Item* last, Item* to, bnet::Vector<Item>* self);  // 141451ef0: moves items into raw memory
extern "C" void std_Destroy_range_50380(Item* first, Item* last, bnet::Vector<Item>* self);  // 141450380: destroys items
extern "C" void std_Destroy_range_a32d0(bnet::Vector<Item>* self, Item* first, Item* last);  // 1412a32d0: the same, after an exception
extern "C" void sub_1414567c0(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate

extern "C" Item* sub_141450c50(bnet::Vector<Item>* self, Item* place) {
    const bnet::GrowthFunctions<Item> functions = {std_vector_Xlen_564c0, std_Uninitialized_move_51ef0, std_Destroy_range_a32d0, sub_1414567c0};
    auto construct = [](Item* item) {
        memset(item, 0, sizeof(*item));
        bnet::SetEmpty(&item->text);
    };
    return bnet::EmplaceReallocate(self, place, functions, construct, std_Destroy_range_50380);
}
