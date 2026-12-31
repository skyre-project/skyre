// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's growth step: 1.5 times the size, the new item first, then the old ones around it)
// Adds an empty item to a full vector of 0x1598-byte items, in front of `place`. Returns its address.
#include <string.h>
#include "bnet_catalog.h"
#include "bnet_b_vector.h"

using bnet::Catalog::ItemDetails;

extern "C" __declspec(noreturn) void std_vector_Xlen_56520();  // _Xlength
extern "C" void bnet_Catalog_ItemDetails_ctor(ItemDetails* item);  // 141443200: gives an item of zeros its other values
extern "C" void move_constructor_52cc0(ItemDetails* self, ItemDetails* other);  // 141452cc0: move constructor
extern "C" void std_vector_Change_array_55800(bnet::Vector<ItemDetails>* self, ItemDetails* block, size_t size, size_t capacity);  // 141455800: _Change_array
extern "C" void std_Destroy_range_0x1598(bnet::Vector<ItemDetails>* self, ItemDetails* first, ItemDetails* last);  // 1414559c0: destroys items after an exception
extern "C" void sub_141456820(bnet::Vector<ItemDetails>* self, ItemDetails* block, size_t capacity);  // deallocate

static void MoveRange(ItemDetails* first, ItemDetails* last, ItemDetails* to, bnet::Vector<ItemDetails>* /*self*/) {
    for (; first != last; ++first, ++to)
        move_constructor_52cc0(to, first);
}

extern "C" ItemDetails* sub_141450fd0(bnet::Vector<ItemDetails>* self, ItemDetails* place) {
    const bnet::GrowthFunctions<ItemDetails> functions = {std_vector_Xlen_56520, MoveRange, std_Destroy_range_0x1598, sub_141456820};
    auto construct = [](ItemDetails* item) {
        memset(item, 0, sizeof(ItemDetails));
        bnet_Catalog_ItemDetails_ctor(item);
    };
    auto changeArray = [self](ItemDetails* block, size_t size, size_t capacity) { std_vector_Change_array_55800(self, block, size, capacity); };
    return bnet::EmplaceReallocate(self, place, functions, construct, changeArray);
}
