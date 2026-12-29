// name: DestroyArray  // src: GUESS (confidence: medium) (destroys the items of a block and frees it; they are 0x8698 bytes long)
// Destroys an array of `count` items and gives its memory back.
#include "bnet_support.h"

struct Item {
    char bytes[0x8698];
};
extern "C" void* bnet_HttpWorker_dtor(Item* self, unsigned flags);  // 141347280: destructor; flag 1: also frees the memory

extern "C" void sub_1413476b0(void* allocator, Item* items, size_t count) {
    bnet::DestroyItems(items, items + count, [](Item* item) { bnet_HttpWorker_dtor(item, 0); });
    bnet::Free(items);
}
