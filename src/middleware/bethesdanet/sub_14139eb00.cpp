// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's growth step: 1.5 times the size, the new item first, then the old ones around it)
// Adds a new, empty item to a full vector of 0x88-byte items, in front of `place`. Returns its address.
#include <string.h>
#include "bnet_b_vector.h"

struct Item {
    void* unk00;                        // 00
    bnet::FixedString<80> text;         // 08
    bnet::OwnedPointer unk78;           // 78
};
static_assert(sizeof(Item) == 0x88, "Item size");

extern "C" __declspec(noreturn) void std_vector_Xlen_a0420();  // _Xlength
extern "C" void std_Uninitialized_copy_0x88(Item* first, Item* last, Item* to, bnet::Vector<Item>* self);  // 14139f050: moves items into raw memory
extern "C" void std_Destroy_range_0x88_9ea80(Item* first, Item* last, bnet::Vector<Item>* self);  // 14139ea80: destroys items
extern "C" void std_vector_Destroy_a0220(bnet::Vector<Item>* self, Item* first, Item* last);  // 1413a0220: the same, after an exception
extern "C" void sub_1413a0490(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate

extern "C" Item* sub_14139eb00(bnet::Vector<Item>* self, Item* place) {
    const bnet::GrowthFunctions<Item> functions = {std_vector_Xlen_a0420, std_Uninitialized_copy_0x88, std_vector_Destroy_a0220, sub_1413a0490};
    auto construct = [](Item* item) {
        memset(item, 0, sizeof(*item));
        bnet::SetEmpty(&item->text);
        item->unk78 = {};
    };
    return bnet::EmplaceReallocate(self, place, functions, construct, std_Destroy_range_0x88_9ea80);
}
