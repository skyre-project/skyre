// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (moves the 0x68-byte items to a block of the given capacity; the handler frees the new block)
// Moves the items of a vector to a block of `capacity` items.
#include "bnet_b_vector.h"

struct Item {
    char unk00[8];                      // 00
    char first[0x30];                   // 08
    char second[0x30];                  // 38
};
static_assert(sizeof(Item) == 0x68, "Item size");

extern "C" void std_Uninitialized_move_8fc70(Item* first, Item* last, Item* to, bnet::Vector<Item>* self);  // 14138fc70: moves items into raw memory
extern "C" void sub_14139ba20(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate
extern "C" void bnet_Buffer_Close_90cc0(void* part);  // 141390cc0: destroys either part

extern "C" void sub_14139b460(bnet::Vector<Item>* self, size_t capacity) {
    auto changeArray = [](bnet::Vector<Item>* vector, Item* block, size_t size, size_t newCapacity) {
        bnet::ReplaceStorage(vector, block, size, newCapacity, [](Item* item) {
            bnet_Buffer_Close_90cc0(item->second);
            bnet_Buffer_Close_90cc0(item->first);
        });
    };
    bnet::ReallocateWith(self, capacity, std_Uninitialized_move_8fc70, sub_14139ba20, changeArray);
}
