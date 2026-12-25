// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (moves the 0x130-byte items to a block of the given capacity; the handler frees the new block)
// Moves the items of a vector to a block of `capacity` items.
#include "bnet_b_vector.h"

struct Item {
    char unk00[0x10];                   // 00
    char value[0x120];                  // 10
};
static_assert(sizeof(Item) == 0x130, "Item size");

extern "C" void std_Uninitialized_move_Item(Item* first, Item* last, Item* to, bnet::Vector<Item>* self);  // 14138fd70: moves items into raw memory
extern "C" void sub_14139ba60(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate
extern "C" void bnet_SmallVector_bnet_OwnedPointer_dtor(void* part);  // 141390c40: destroys the value

extern "C" void sub_14139b600(bnet::Vector<Item>* self, size_t capacity) {
    auto changeArray = [](bnet::Vector<Item>* vector, Item* block, size_t size, size_t newCapacity) {
        bnet::ReplaceStorage(vector, block, size, newCapacity, [](Item* item) { bnet_SmallVector_bnet_OwnedPointer_dtor(item->value); });
    };
    bnet::ReallocateWith(self, capacity, std_Uninitialized_move_Item, sub_14139ba60, changeArray);
}
