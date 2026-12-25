// name: std::_Uninitialized_move  // src: GUESS (confidence: high) (constructs each 0xC0-byte item in raw memory from the old one)
// Moves the items [first, last) into raw memory at `to`. Returns the end of the new items.
#include "bnet_support.h"

struct Item {
    bnet::FixedString<40> name;         // 00
    void* unk48;                        // 48
    bnet::FixedString<64> text;         // 50
    void* unkB0;                        // B0
    bool unkB8;                         // B8
    char padB9[7];                      // B9
};
static_assert(sizeof(Item) == 0xC0, "Item size");

extern "C" void FixedString_FixedString_Move_0c6e0(bnet::FixedString<40>* self, bnet::FixedString<40>* other);  // 14130c6e0: move constructors
extern "C" void FixedString_FixedString_Move_7c470(bnet::FixedString<64>* self, bnet::FixedString<64>* other);  // 14137c470

extern "C" Item* sub_1413f8ea0(Item* first, Item* last, Item* to) {
    for (; first != last; ++first, ++to) {
        FixedString_FixedString_Move_0c6e0(&to->name, &first->name);
        to->unk48 = first->unk48;
        FixedString_FixedString_Move_7c470(&to->text, &first->text);
        to->unkB0 = first->unkB0;
        to->unkB8 = first->unkB8;
    }
    return to;
}
