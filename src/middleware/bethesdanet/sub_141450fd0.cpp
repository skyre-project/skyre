// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's growth step: 1.5 times the size, the new item first, then the old ones around it)
// Adds an empty item to a full vector of 0x1598-byte items, in front of `place`. Returns its address.
#include <string.h>
#include "bnet_b_vector.h"

using Item = bnet::Item<0x1598>;

extern "C" __declspec(noreturn) void std_vector_Xlen_56520();  // _Xlength
extern "C" void bnet_Catalog_ItemDetails_ctor(Item* item);  // 141443200: gives an item of zeros its other values
extern "C" void move_constructor_52cc0(Item* self, Item* other);  // 141452cc0: move constructor
extern "C" void std_vector_Change_array_55800(bnet::Vector<Item>* self, Item* block, size_t size, size_t capacity);  // 141455800: _Change_array
extern "C" void std_Destroy_range_0x1598(bnet::Vector<Item>* self, Item* first, Item* last);  // 1414559c0: destroys items after an exception
extern "C" void sub_141456820(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate

static void MoveRange(Item* first, Item* last, Item* to, bnet::Vector<Item>* /*self*/) {
    for (; first != last; ++first, ++to)
        move_constructor_52cc0(to, first);
}

extern "C" Item* sub_141450fd0(bnet::Vector<Item>* self, Item* place) {
    const bnet::GrowthFunctions<Item> functions = {std_vector_Xlen_56520, MoveRange, std_Destroy_range_0x1598, sub_141456820};
    auto construct = [](Item* item) {
        memset(item, 0, sizeof(Item));
        bnet_Catalog_ItemDetails_ctor(item);
    };
    auto changeArray = [self](Item* block, size_t size, size_t capacity) { std_vector_Change_array_55800(self, block, size, capacity); };
    return bnet::EmplaceReallocate(self, place, functions, construct, changeArray);
}
