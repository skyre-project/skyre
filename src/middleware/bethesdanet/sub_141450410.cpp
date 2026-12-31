// name: std::_Destroy_range  // src: GUESS (confidence: medium) (destroys an array of 0x60-byte items, whose only owned member is a vector)
// Destroys the items of a range: each frees its vector.
#include "bnet_support.h"

struct Item {
    void* unk00;                        // 00
    bnet::Vector<char> data;            // 08
    char unk20[0x40];                   // 20
};
static_assert(sizeof(Item) == 0x60, "Item size");

extern "C" void sub_141450410(Item* first, Item* last) {
    bnet::DestroyItems(first, last, [](Item* item) noexcept { item->data.FreeBlock(); });
}
