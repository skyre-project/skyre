// name: std::allocator::construct  // src: GUESS (confidence: medium) (sub_14139ee90 constructs a new item at the end of a vector from a value with it; the value's text is moved)
// sub_14139f0e0: constructs an item in raw memory from another one, which loses its text (a text on the heap changes its owner,
// one in the buffer is copied). The allocator is not used.
#include "bnet_b_fixed_string_move.h"

namespace {
using Text = bnet::FixedString<0x50>;

// Struct_14139f0e0_item: src: SHAPE
struct Struct_14139f0e0_item {
    unsigned long long unk00;           // 00
    Text text;                          // 08  // src: GUESS (medium)
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
};
static_assert(offsetof(Struct_14139f0e0_item, unk78) == 0x78 && sizeof(Struct_14139f0e0_item) == 0x88, "Struct_14139f0e0_item layout");
}  // namespace

extern "C" void FixedString_Append_71060(Text* self, const char* text, size_t length);  // 141271060: FixedString::Append

extern "C" void sub_14139f0e0(void* allocator /* src: GUESS (high) */, Struct_14139f0e0_item* item /* src: GUESS (high) */, Struct_14139f0e0_item* value /* src: GUESS (high) */) {
    item->unk00 = value->unk00;
    bnet::MoveConstruct(&item->text, &value->text, FixedString_Append_71060);
    item->unk78 = value->unk78;
    item->unk80 = value->unk80;
}
