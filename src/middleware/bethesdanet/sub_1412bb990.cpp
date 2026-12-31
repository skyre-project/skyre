// name: std::_Destroy_range  // src: GUESS (confidence: medium) (destroys an array of 0x88-byte items, whose only owned member is the vector at their start)
// Destroys the items of a range: each frees its vector.
#include "bnet_support.h"

namespace {

struct Item {
    bnet::Vector<char> data;            // 00
    char unk18[0x70];                   // 18
};
static_assert(sizeof(Item) == 0x88, "item size");

}  // namespace

extern "C" void sub_1412bb990(Item* first, Item* last) {
    bnet::DestroyItems(first, last, [](Item* item) noexcept { item->data.FreeBlock(); });
}
