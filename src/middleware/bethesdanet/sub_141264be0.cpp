// name: std::copy  // src: GUESS (confidence: medium) (the vector's assignment, sub_14126f7c0, uses it for the items that already exist)
// sub_141264be0: assigns the 0x800-byte items [first, last) to the items at `to`: the list at the front (sub_14126f3f0), the numbers,
// and the two texts (FixedString::operator=: cleared, then the other's text appended). Returns the end.
#include "bnet_fixed_string_ranges.h"

namespace {
// Struct_141264be0_list: a small vector of 0x380-byte items, two of them inline (assigned by sub_14126f3f0); src: SHAPE
struct Struct_141264be0_list {
    unsigned char bytes[0x720];
};

// Struct_141264be0_item: src: SHAPE
struct Struct_141264be0_item {
    Struct_141264be0_list unk000;       // 000
    bool unk720;                        // 720
    unsigned char pad721[3];            // 721
    int unk724;                         // 724
    int unk728;                         // 728
    unsigned char pad72C[4];            // 72C
    unsigned long long unk730;          // 730
    bnet::FixedString<64> unk738;       // 738
    unsigned long long unk798;          // 798
    bnet::FixedString<64> unk7A0;       // 7A0
};
static_assert(offsetof(Struct_141264be0_item, unk724) == 0x724 && offsetof(Struct_141264be0_item, unk730) == 0x730 &&
                  offsetof(Struct_141264be0_item, unk738) == 0x738 && offsetof(Struct_141264be0_item, unk798) == 0x798 &&
                  offsetof(Struct_141264be0_item, unk7A0) == 0x7A0 && sizeof(Struct_141264be0_item) == 0x800,
              "Struct_141264be0_item layout");

using Item = Struct_141264be0_item;
}  // namespace

extern "C" Struct_141264be0_list* bnet_FixedVector_Item0x380_1_ctor(Struct_141264be0_list* self, const Struct_141264be0_list* other);  // 14126f3f0: the list's assignment
extern "C" void FixedString_Append_70a00(bnet::FixedString<64>* self, const char* text, size_t length);  // 141270a00: Append

namespace {
// FixedString::operator=
__forceinline void AssignText(bnet::FixedString<64>* self, const bnet::FixedString<64>* other) {
    bnet::ClearString(self);
    FixedString_Append_70a00(self, other->Get(), other->length);
}
}  // namespace

extern "C" Item* sub_141264be0(const Item* first /* src: GUESS (high) */, const Item* last /* src: GUESS (high) */, Item* to /* src: GUESS (high) */) {
    for (; first != last; ++first, ++to) {
        bnet_FixedVector_Item0x380_1_ctor(&to->unk000, &first->unk000);
        to->unk720 = first->unk720;
        to->unk724 = first->unk724;
        to->unk728 = first->unk728;
        to->unk730 = first->unk730;
        AssignText(&to->unk738, &first->unk738);
        to->unk798 = first->unk798;
        AssignText(&to->unk7A0, &first->unk7A0);
    }
    return to;
}
