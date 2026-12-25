// name: DestroyArray  // src: GUESS (confidence: medium) (destroys the items of a block and frees it; they are 0x8698 bytes long)
// Destroys an array of `count` items and gives its memory back.
#include "bnet_support.h"

struct Item {
    char bytes[0x8698];
};
extern "C" void* sub_141347280(Item* self, unsigned flags);  // destructor; flag 1: also frees the memory

extern "C" void sub_1413476b0(void* allocator, Item* items, size_t count) {
    bnet::DestroyItems(items, items + count, [](Item* item) { sub_141347280(item, 0); });
    bnet::Free(items);
}
