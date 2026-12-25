// name: std::_Uninitialized_copy  // src: GUESS (confidence: medium) (std::vector::_Assign_range, sub_141264230, copies its items into new memory with it)
// sub_141264d00: copies the 0xC0-byte items [first, last) into the raw memory at `to` (the item's copy constructor, sub_1412638b0,
// inlined; here each text is only cleared before the other's is appended: its block is left as the memory has it). Returns the end.
#include "bnet_fixed_string.h"

namespace {
// Struct_141264d00_item: as sub_1412638b0 has it; src: SHAPE
struct Struct_141264d00_item {
    bnet::FixedString<40> unk00;        // 00
    unsigned long long unk48;           // 48
    bnet::FixedString<64> unk50;        // 50
    unsigned long long unkB0;           // B0
    bool unkB8;                         // B8
};
static_assert(offsetof(Struct_141264d00_item, unk48) == 0x48 && offsetof(Struct_141264d00_item, unk50) == 0x50 &&
                  offsetof(Struct_141264d00_item, unkB0) == 0xB0 && offsetof(Struct_141264d00_item, unkB8) == 0xB8 && sizeof(Struct_141264d00_item) == 0xC0,
              "Struct_141264d00_item layout");
}  // namespace

extern "C" void FixedString_39_Append(bnet::FixedString<40>* self, const char* text, size_t length);  // 141270740: Append
extern "C" void FixedString_Append_70a00(bnet::FixedString<64>* self, const char* text, size_t length);  // 141270a00: Append

namespace {
template <size_t kRoom>
__forceinline void CopyText(bnet::FixedString<kRoom>* self, const bnet::FixedString<kRoom>* other,
                            void (*append)(bnet::FixedString<kRoom>* self, const char* text, size_t length)) {
    bnet::ClearString(self);
    append(self, other->Get(), other->length);
}
}  // namespace

extern "C" Struct_141264d00_item* sub_141264d00(const Struct_141264d00_item* first /* src: GUESS (high) */, const Struct_141264d00_item* last /* src: GUESS (high) */,
                                                Struct_141264d00_item* to /* src: GUESS (high) */) {
    for (; first != last; ++first, ++to) {
        CopyText(&to->unk00, &first->unk00, FixedString_39_Append);
        to->unk48 = first->unk48;
        CopyText(&to->unk50, &first->unk50, FixedString_Append_70a00);
        to->unkB0 = first->unkB0;
        to->unkB8 = first->unkB8;
    }
    return to;
}
