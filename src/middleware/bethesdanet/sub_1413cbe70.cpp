// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's growth step: 1.5 times the size, the new item first, then the old ones around it)
// Adds a copy of an item to a full vector of 0x530-byte items, in front of `place`. Returns its address.
#include "bnet_entitlements.h"
#include "bnet_b_vector.h"

using bnet::Entitlements::Item;

extern "C" __declspec(noreturn) void std_vector_Xlen_cd6d0();  // _Xlength
extern "C" void bnet_Entitlements_Item_Item_Move(Item* self, const Item* other);  // 1413cc1f0: copy constructor
extern "C" void bnet_Entitlements_Item_dtor(Item* self);  // 1413cc9b0: destructor
extern "C" void std_Destroy_range_bnet_Entitlements_Item(bnet::Vector<Item>* self, Item* first, Item* last);  // 1413cd650: destroys items after an exception
extern "C" void sub_1413cd6f0(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate

static void CopyRange(Item* first, Item* last, Item* to, bnet::Vector<Item>* /*self*/) {
    for (; first != last; ++first, ++to)
        bnet_Entitlements_Item_Item_Move(to, first);
}

static void DestroyRange(Item* first, Item* last, bnet::Vector<Item>* /*self*/) { bnet::DestroyItems(first, last, bnet_Entitlements_Item_dtor); }

extern "C" Item* sub_1413cbe70(bnet::Vector<Item>* self, Item* place, const Item* value) {
    const bnet::GrowthFunctions<Item> functions = {std_vector_Xlen_cd6d0, CopyRange, std_Destroy_range_bnet_Entitlements_Item, sub_1413cd6f0};
    return bnet::EmplaceReallocate(self, place, functions, [value](Item* item) { bnet_Entitlements_Item_Item_Move(item, value); }, DestroyRange);
}
