// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's growth step: 1.5 times the size, the new item first, then the old ones around it)
// Adds a copy of an item to a full vector of 0x380-byte items, in front of `place`. Returns its address.
#include "bnet_b_vector.h"

using Item = bnet::Item<0x380>;

extern "C" __declspec(noreturn) void std_vector_Xlen_742a0();  // _Xlength
extern "C" void* bnet_CatalogRecord_CatalogRecord_Copy(Item* self, const Item* other);  // 14126d8d0: copy constructor
extern "C" void move_constructor_fb6b0(Item* self, Item* other);  // 1413fb6b0: move constructor
extern "C" void std_vector_Change_array_4c3d0(bnet::Vector<Item>* self, Item* block, size_t size, size_t capacity);  // 14144c3d0: _Change_array
extern "C" void std_Destroy_range_bnet_Catalog_Price(bnet::Vector<Item>* self, Item* first, Item* last);  // 14144c4a0: destroys items after an exception
extern "C" void sub_14144c810(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate

static void MoveRange(Item* first, Item* last, Item* to, bnet::Vector<Item>* /*self*/) {
    for (; first != last; ++first, ++to)
        move_constructor_fb6b0(to, first);
}

extern "C" Item* sub_141477010(bnet::Vector<Item>* self, Item* place, const Item* value) {
    const bnet::GrowthFunctions<Item> functions = {std_vector_Xlen_742a0, MoveRange, std_Destroy_range_bnet_Catalog_Price, sub_14144c810};
    auto construct = [value](Item* item) { bnet_CatalogRecord_CatalogRecord_Copy(item, value); };
    auto changeArray = [self](Item* block, size_t size, size_t capacity) { std_vector_Change_array_4c3d0(self, block, size, capacity); };
    return bnet::EmplaceReallocate(self, place, functions, construct, changeArray);
}
