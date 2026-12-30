// name: std::_Uninitialized_move  // src: GUESS (confidence: medium) (std::vector::_Emplace_reallocate, sub_14138e080, moves its items with it)
// sub_14138fc70: moves the 0x68-byte items [first, last) into the raw memory at `to`: two numbers are copied, the two texts are moved
// (sub_141390360). Returns the end of the moved items.
#include <stddef.h>

namespace {
// Struct_14138fc70_text: a text with a buffer of its own, moved by sub_141390360; src: SHAPE
struct Struct_14138fc70_text {
    unsigned char bytes[0x30];
};

// Struct_14138fc70_item: src: SHAPE
struct Struct_14138fc70_item {
    unsigned short unk00;               // 00
    unsigned short unk02;               // 02
    unsigned char pad04[4];             // 04
    Struct_14138fc70_text text;        // 08  src: GUESS (low)
    Struct_14138fc70_text otherText;        // 38  src: GUESS (low)
};
static_assert(offsetof(Struct_14138fc70_item, text) == 0x08 && offsetof(Struct_14138fc70_item, otherText) == 0x38 && sizeof(Struct_14138fc70_item) == 0x68,
              "Struct_14138fc70_item layout");

// Opaque_14138fc70_allocator: not used; src: SHAPE
struct Opaque_14138fc70_allocator;
}  // namespace

extern "C" void FixedStringW_FixedStringW_Move_90360(Struct_14138fc70_text* self, Struct_14138fc70_text* other);  // 141390360: the move constructor of the text

extern "C" Struct_14138fc70_item* sub_14138fc70(Struct_14138fc70_item* first /* src: GUESS (high) */, Struct_14138fc70_item* last /* src: GUESS (high) */,
                                                Struct_14138fc70_item* to /* src: GUESS (high) */, Opaque_14138fc70_allocator* /* src: GUESS (high) */) {
    for (; first != last; ++first, ++to) {
        to->unk00 = first->unk00;
        to->unk02 = first->unk02;
        FixedStringW_FixedStringW_Move_90360(&to->text, &first->text);
        FixedStringW_FixedStringW_Move_90360(&to->otherText, &first->otherText);
    }
    return to;
}
