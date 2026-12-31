// name: std::_Destroy_range  // src: GUESS (confidence: high) (destroys the items of a vector; each begins with a vector of its own)
// Destroys a range of items that own one block of memory each.
#include "bnet_support.h"

struct Item {
    bnet::Vector<char> text;            // 00
    char unk18[0x30];                   // 18
};
static_assert(sizeof(Item) == 0x48, "Item layout");

extern "C" void sub_141264e70(Item* first, Item* last) {
    bnet::DestroyItems(first, last, [](Item* item) noexcept { item->text.FreeBlock(); });
}
