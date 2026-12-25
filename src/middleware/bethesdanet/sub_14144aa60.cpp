// name: std::_Uninitialized_move  // src: GUESS (confidence: medium) (sub_14144c5e0, a vector's reallocation, moves the old items into the new block with it; the guard that would destroy them after an exception ends with an empty range)
// sub_14144aa60: moves the items (0x910 bytes each) from first to last into raw memory at `to`: a word is copied, a member has a
// move constructor of its own, and the text is constructed empty and then move-assigned (a text on the heap changes its owner,
// one in the buffer is copied; the old one is empty afterwards). Returns the end of the moved items.
#include "bnet_b_fixed_string_move.h"

namespace {
// Struct_14144aa60_part: a member with a move constructor of its own; src: SHAPE
struct Struct_14144aa60_part {
    unsigned char data[0xE8];
};

// Struct_14144aa60_item: src: SHAPE
struct Struct_14144aa60_item {
    unsigned long long unk000;          // 000
    Struct_14144aa60_part unk008;       // 008
    bnet::FixedString<0x800> text;      // 0F0  // src: GUESS (medium)
};
static_assert(offsetof(Struct_14144aa60_item, text) == 0xF0 && sizeof(Struct_14144aa60_item) == 0x910, "Struct_14144aa60_item layout");
}  // namespace

extern "C" void FixedString_ctor_4ad50(Struct_14144aa60_part* self, Struct_14144aa60_part* other);  // 14144ad50: move constructor
extern "C" void FixedString_2047_Append(bnet::FixedString<0x800>* self, const char* text, size_t length);  // 1412716a0: FixedString::Append
extern "C" void std_Destroy_range_0x910(Struct_14144aa60_item* first, Struct_14144aa60_item* last, void* allocator);  // 141264fd0: std::_Destroy_range

extern "C" Struct_14144aa60_item* sub_14144aa60(Struct_14144aa60_item* first /* src: GUESS (high) */, Struct_14144aa60_item* last /* src: GUESS (high) */,
                                                Struct_14144aa60_item* to /* src: GUESS (high) */, void* allocator /* src: GUESS (high) */) {
    for (; first != last; ++first, ++to) {
        to->unk000 = first->unk000;
        FixedString_ctor_4ad50(&to->unk008, &first->unk008);
        to->text.first = nullptr;
        to->text.last = nullptr;
        to->text.end = nullptr;
        bnet::ClearString(&to->text);
        bnet::MoveAssign(&to->text, &first->text, FixedString_2047_Append);
    }
    // the backout guard: nothing is left to destroy when all items are moved
    std_Destroy_range_0x910(to, to, allocator);
    return to;
}
