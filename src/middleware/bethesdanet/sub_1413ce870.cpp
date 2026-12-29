// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's growth step: 1.5 times the size, the new item first, then the old ones around it)
// Adds a new, empty item to a full vector of 0x760-byte items, in front of `place`. Returns its address.
#include <string.h>
#include "bnet_b_vector.h"

using Item = bnet::Item<0x760>;

extern "C" __declspec(noreturn) void std_vector_Xlen_d06d0();  // _Xlength
extern "C" void bnet_Entitlements_CombinedItem_ctor(Item* item);  // 1413ceff0: Item::Item
extern "C" void UninitializedCopyRange_0x760(Item* first, Item* last, Item* to, bnet::Vector<Item>* self);  // 1413ceb90: moves items into raw memory
extern "C" void std_Destroy_range_0x760(bnet::Vector<Item>* self, Item* first, Item* last);  // 1413d0580: the same, after an exception
extern "C" void sub_1413d0720(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate
extern "C" void std_vector_Change_array_d04d0(bnet::Vector<Item>* self, Item* block, size_t size, size_t capacity);  // 1413d04d0: _Change_array

extern "C" Item* sub_1413ce870(bnet::Vector<Item>* self, Item* place) {
    const bnet::GrowthFunctions<Item> functions = {std_vector_Xlen_d06d0, UninitializedCopyRange_0x760, std_Destroy_range_0x760, sub_1413d0720};
    auto construct = [](Item* item) {
        memset(item, 0, sizeof(*item));
        bnet_Entitlements_CombinedItem_ctor(item);
    };
    auto changeArray = [self](Item* block, size_t size, size_t capacity) { std_vector_Change_array_d04d0(self, block, size, capacity); };
    return bnet::EmplaceReallocate(self, place, functions, construct, changeArray);
}
