// name: std::_Destroy_range<0x60>_141285400  // src: GUESS (confidence: high) (for each 0x60-byte record in [a2,a3), call optional release hook on *rec then zero its first 3 qwords)
// sub_141285400: for each 0x60-byte record in [a2,a3), call optional release hook on *rec then zero its first 3 qwords.
#include "bnet_support.h"
#include "global_names.h"  // global names

struct Item {
    bnet::Vector<char> data;            // 00
    char unk18[0x48];                   // 18
};
static_assert(sizeof(Item) == 0x60, "Item layout");

extern "C" void sub_141285400(void* allocator, Item* first, Item* last) {
    bnet::DestroyItems(first, last, [](Item* item) noexcept { item->data.FreeBlock(); });
}
