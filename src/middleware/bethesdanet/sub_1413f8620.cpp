// name: std::_Uninitialized_move  // src: GUESS (confidence: high) (constructs each 0x70-byte item in raw memory from the old one, whose text becomes empty)
// Moves the items [first, last) into raw memory at `to`. Returns the end of the new items.
#include "bnet_callback.h"

struct Item {
    bnet::InlineString<80> text;        // 00
    void* unk60;                        // 60
    void* unk68;                        // 68
};
static_assert(sizeof(Item) == 0x70, "Item size");

extern "C" void FixedString_Append_71270(bnet::InlineString<80>* self, const char* text, size_t length);  // 141271270: Append

extern "C" Item* sub_1413f8620(Item* first, Item* last, Item* to) {
    for (; first != last; ++first, ++to) {
        to->text.Clear();
        FixedString_Append_71270(&to->text, first->text.text, first->text.length);
        first->text.Clear();
        to->unk60 = first->unk60;
        to->unk68 = first->unk68;
    }
    return to;
}
