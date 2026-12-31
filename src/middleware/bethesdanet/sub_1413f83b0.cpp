// name: std::_Uninitialized_move  // src: GUESS (confidence: medium) (sub_1414031c0, a vector's reallocation, moves the old items into the new block with it; the guard that would destroy them after an exception ends with an empty range)
// sub_1413f83b0: moves the items (0x8D8 bytes each) from first to last into raw memory at `to`: two members have move
// constructors of their own, the text is constructed empty and then move-assigned (a text on the heap changes its owner, one in
// the buffer is copied; the old one is empty afterwards), two words are copied. Returns the end of the moved items.
#include "bnet_b_fixed_string_move.h"

namespace {
// Members with move constructors of their own; src: SHAPE
struct Struct_1413f83b0_part0 {
    unsigned char data[0x60];
};
struct Struct_1413f83b0_part1 {
    unsigned char data[0x48];
};

// Struct_1413f83b0_item: src: SHAPE
struct Struct_1413f83b0_item {
    Struct_1413f83b0_part0 unk000;      // 000
    Struct_1413f83b0_part1 unk060;      // 060
    bnet::FixedString<0x800> text;      // 0A8  // src: GUESS (medium)
    unsigned long long unk8C8;          // 8C8
    unsigned long long unk8D0;          // 8D0
};
static_assert(offsetof(Struct_1413f83b0_item, text) == 0xA8 && offsetof(Struct_1413f83b0_item, unk8C8) == 0x8C8 &&
                  sizeof(Struct_1413f83b0_item) == 0x8D8,
              "Struct_1413f83b0_item layout");
}  // namespace

extern "C" void FixedString_FixedString_Move_f9910(Struct_1413f83b0_part0* self, Struct_1413f83b0_part0* other);  // 1413f9910: move constructors
extern "C" void FixedString_FixedString_Move_f9860(Struct_1413f83b0_part1* self, Struct_1413f83b0_part1* other);  // 1413f9860
extern "C" void FixedString_2047_Append(bnet::FixedString<0x800>* self, const char* text, size_t length);  // 1412716a0: FixedString::Append
extern "C" void std_Destroy_range_650a0(Struct_1413f83b0_item* first, Struct_1413f83b0_item* last, void* allocator);  // 1412650a0: std::_Destroy_range

extern "C" Struct_1413f83b0_item* sub_1413f83b0(Struct_1413f83b0_item* first /* src: GUESS (high) */, Struct_1413f83b0_item* last /* src: GUESS (high) */,
                                                Struct_1413f83b0_item* to /* src: GUESS (high) */, void* allocator /* src: GUESS (high) */) {
    for (; first != last; ++first, ++to) {
        FixedString_FixedString_Move_f9910(&to->unk000, &first->unk000);
        FixedString_FixedString_Move_f9860(&to->unk060, &first->unk060);
        to->text.heap.first = nullptr;
        to->text.heap.last = nullptr;
        to->text.heap.endOfBlock = nullptr;
        bnet::ClearString(&to->text);
        bnet::MoveAssign(&to->text, &first->text, FixedString_2047_Append);
        to->unk8C8 = first->unk8C8;
        to->unk8D0 = first->unk8D0;
    }
    // the backout guard: nothing is left to destroy when all items are moved
    std_Destroy_range_650a0(to, to, allocator);
    return to;
}
