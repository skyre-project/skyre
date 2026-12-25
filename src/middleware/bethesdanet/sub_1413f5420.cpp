// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's growth step: 1.5 times the size, the new item first, then the old ones around it)
// Adds a new, empty item to a full vector of 0x70-byte items, in front of `place`. Returns its address.
#include <string.h>
#include "bnet_b_vector.h"

using Item = bnet::Item<0x70>;

extern "C" __declspec(noreturn) void std_vector_Xlen_04200();  // _Xlength
extern "C" void std_Uninitialized_move_f8620(Item* first, Item* last, Item* to, bnet::Vector<Item>* self);  // 1413f8620: moves items into raw memory
extern "C" void sub_141404670(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate

extern "C" Item* sub_1413f5420(bnet::Vector<Item>* self, Item* place) {
    const bnet::GrowthFunctions<Item> functions = {std_vector_Xlen_04200, std_Uninitialized_move_f8620, nullptr, sub_141404670};
    auto construct = [](Item* item) { memset(item, 0, sizeof(*item)); };
    void (*const destroyRange)(Item*, Item*, bnet::Vector<Item>*) = nullptr;  // the items need no destructor
    return bnet::EmplaceReallocate(self, place, functions, construct, destroyRange);
}
