// name: std::_Destroy_range  // src: GUESS (confidence: high) (frees the string of each 0x60-byte item and clears its flag)
// Destroys the items [first, last).
#include "bnet_support.h"

struct Item {
    char unk00[0x18];                   // 00
    bnet::FixedString<16> text;         // 18
    void* unk48;                        // 48
    void* unk50;                        // 50
    bool unk58;                         // 58
};
static_assert(sizeof(Item) == 0x60, "Item size");

extern "C" void sub_141450380(Item* first, Item* last, void* /*allocator*/) {
    bnet::DestroyItems(first, last, [](Item* item) {
        if (item->unk58)
            item->unk58 = false;
        ((bnet::Vector<char>*)&item->text)->FreeBlock();
    });
}
