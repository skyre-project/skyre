// name: std::_Move_unchecked  // src: GUESS (confidence: medium) (sub_14141bae0 moves items of a vector down over others with it, as erase and insert do)
// sub_141419870: move-assigns the items (0xB0 bytes each) from first to last onto the items at `to`: the two texts are moved (a
// text on the heap changes its owner, one in the buffer is copied; the old ones are empty afterwards), a word is copied. Returns the
// end of the items assigned to.
#include "bnet_b_fixed_string_move.h"

namespace {
// Struct_141419870_item: src: SHAPE
struct Struct_141419870_item {
    bnet::FixedString<0x28> unk00;      // 00  // src: GUESS (low)
    bnet::FixedString<0x40> unk48;      // 48  // src: GUESS (low)
    unsigned short unkA8;               // A8
};
static_assert(offsetof(Struct_141419870_item, unk48) == 0x48 && offsetof(Struct_141419870_item, unkA8) == 0xA8 &&
                  sizeof(Struct_141419870_item) == 0xB0,
              "Struct_141419870_item layout");
}  // namespace

extern "C" void FixedString_39_Append(bnet::FixedString<0x28>* self, const char* text, size_t length) throw(...);  // 141270740: FixedString::Append, one per size
extern "C" void FixedString_Append_70a00(bnet::FixedString<0x40>* self, const char* text, size_t length) throw(...);  // 141270a00

extern "C" Struct_141419870_item* sub_141419870(Struct_141419870_item* first /* src: GUESS (high) */, Struct_141419870_item* last /* src: GUESS (high) */,
                                                Struct_141419870_item* to /* src: GUESS (high) */) noexcept {
    for (; first != last; ++first, ++to) {
        bnet::MoveAssign(&to->unk00, &first->unk00, FixedString_39_Append);
        bnet::MoveAssign(&to->unk48, &first->unk48, FixedString_Append_70a00);
        to->unkA8 = first->unkA8;
    }
    return to;
}
