// name: std::_Destroy_range  // src: GUESS (confidence: high) (destroys the items of a vector; each begins with three fixed strings)
// Destroys the items [first, last).
#include "bnet_vector.h"

struct Item {
    bnet::FixedString<64> unk000;       // 000
    bnet::FixedString<40> unk060;       // 060
    bnet::FixedString<8> unk0a8;        // 0a8  its real room is not known
    char unk0d0[0x808];                 // 0d0
};
static_assert(offsetof(Item, unk0a8) == 0xA8 && sizeof(Item) == 0x8D8, "Item layout");

extern "C" void sub_1412650a0(Item* first, Item* last) {
    bnet::DestroyItems(first, last, [](Item* item) {
        ((bnet::Vector<char>*)&item->unk0a8)->FreeBlock();
        ((bnet::Vector<char>*)&item->unk060)->FreeBlock();
        ((bnet::Vector<char>*)&item->unk000)->FreeBlock();
    });
}
