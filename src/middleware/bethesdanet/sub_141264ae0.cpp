// name: std::_Uninitialized_copy  // src: GUESS (confidence: high) (MSVC's copy into raw memory; called twice by sub_14126f630, a vector's copy assignment)
// sub_141264ae0: copy-constructs the 0x910-byte items [first, last) into the raw memory at `to` and returns the end of the copies.
// An item is a number and two FixedStrings (200 and 2048 bytes of room); this copy constructor empties the text and appends
// the other's text, without setting the heap pointers first.
#include "bnet_fixed_string.h"

namespace {
// Struct_141264ae0_item: src: SHAPE
struct Struct_141264ae0_item {
    unsigned long long unk00;           // 00
    bnet::FixedString<200> unk08;       // 08
    bnet::FixedString<2048> unkF0;      // F0
};
static_assert(offsetof(Struct_141264ae0_item, unk08) == 0x08 && offsetof(Struct_141264ae0_item, unkF0) == 0xF0 && sizeof(Struct_141264ae0_item) == 0x910,
              "Struct_141264ae0_item layout");

using Item = Struct_141264ae0_item;
}  // namespace

extern "C" void FixedString_append(bnet::FixedString<200>* self, const char* text, size_t length);  // 1412718b0: Append
extern "C" void FixedString_2047_Append(bnet::FixedString<2048>* self, const char* text, size_t length);  // 1412716a0: Append

namespace {
template <size_t kRoom>
__forceinline void CopyText(bnet::FixedString<kRoom>* self, const bnet::FixedString<kRoom>* other,
                            void (*append)(bnet::FixedString<kRoom>* self, const char* text, size_t length)) {
    bnet::ClearString(self);
    append(self, other->Get(), other->length);
}
}  // namespace

extern "C" Item* sub_141264ae0(const Item* first /* src: GUESS (high) */, const Item* last /* src: GUESS (high) */, Item* to /* src: GUESS (high) */) {
    for (; first != last; ++first, ++to) {
        to->unk00 = first->unk00;
        CopyText(&to->unk08, &first->unk08, FixedString_append);
        CopyText(&to->unkF0, &first->unkF0, FixedString_2047_Append);
    }
    return to;
}
