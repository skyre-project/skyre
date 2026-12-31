// name: std::_Destroy_range  // src: GUESS (confidence: high) (destroys a range of items that start with a vector)
// Destroys the items [first, last): each gives the block of its vector back.
#include "bnet_support.h"

struct Item {
    bnet::Vector<char> data;            // 00
    char unk18[0x88];                   // 18
};
static_assert(sizeof(Item) == 0xA0, "Item layout");

extern "C" void sub_1412cbdd0(void* allocator, Item* first, Item* last) {
    bnet::DestroyItems(first, last, [](Item* item) noexcept { item->data.FreeBlock(); });
}
