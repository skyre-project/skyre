// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's growth step: 1.5 times the size, the new item first, then the old ones around it)
// Adds an empty item to a full vector of 0xED0-byte items, in front of `place`. Returns its address.
#include <string.h>
#include "bnet_b_vector.h"

using Item = bnet::Item<0xED0>;

extern "C" __declspec(noreturn) void std_vector_Xlen_04320();  // _Xlength
extern "C" void bnet_Mods_CollectionInfo_ctor(Item* item);  // 14134d980: gives an item of zeros its other values
extern "C" void bnet_Mods_CollectionInfo_CollectionInfo_MoveBase(Item* self, Item* other);  // 1413faa70: move constructor
extern "C" void std_vector_Change_array_02510(bnet::Vector<Item>* self, Item* block, size_t size, size_t capacity);  // 141402510: _Change_array
extern "C" void std_Destroy_range_0xED0(bnet::Vector<Item>* self, Item* first, Item* last);  // 141402a50: destroys items after an exception
extern "C" void sub_1414047b0(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate

static void MoveRange(Item* first, Item* last, Item* to, bnet::Vector<Item>* /*self*/) {
    for (; first != last; ++first, ++to)
        bnet_Mods_CollectionInfo_CollectionInfo_MoveBase(to, first);
}

extern "C" Item* sub_1413f6410(bnet::Vector<Item>* self, Item* place) {
    const bnet::GrowthFunctions<Item> functions = {std_vector_Xlen_04320, MoveRange, std_Destroy_range_0xED0, sub_1414047b0};
    auto construct = [](Item* item) {
        memset(item, 0, sizeof(Item));
        bnet_Mods_CollectionInfo_ctor(item);
    };
    auto changeArray = [self](Item* block, size_t size, size_t capacity) { std_vector_Change_array_02510(self, block, size, capacity); };
    return bnet::EmplaceReallocate(self, place, functions, construct, changeArray);
}
