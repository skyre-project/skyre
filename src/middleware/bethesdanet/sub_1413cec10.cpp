// name: std::allocator::construct  // src: GUESS (confidence: medium) (sub_1413ceb90 constructs a new item at the end of a vector from a value with it; the value's members are moved)
// sub_1413cec10: constructs an item in raw memory from another one, member by member: plain values are copied, members with
// constructors of their own are moved or copied by them, and the text is moved (the old item's text is empty afterwards).
// The allocator is not used.
#include "bnet_b_fixed_string_move.h"

namespace {
// Struct_1413cec10_a .. _d: members with constructors of their own; src: SHAPE
struct Struct_1413cec10_a {
    unsigned char data[0x58];
};
struct Struct_1413cec10_b {
    unsigned char data[0x4E8];
};
struct Struct_1413cec10_c {
    unsigned char data[0x48];
};
struct Struct_1413cec10_d {
    unsigned char data[0x110];
};

// Struct_1413cec10_item: src: SHAPE
struct Struct_1413cec10_item {
    int unk000;                         // 000
    int pad004;                         // 004
    int unk008;                         // 008
    int pad00C;                         // 00C
    unsigned long long unk010;          // 010
    Struct_1413cec10_a unk018;          // 018
    Struct_1413cec10_b unk070;          // 070
    bnet::FixedString<0x28> text;       // 558  // src: GUESS (medium)
    unsigned long long unk5A0;          // 5A0
    Struct_1413cec10_c unk5A8;          // 5A8
    unsigned long long unk5F0;          // 5F0
    Struct_1413cec10_c unk5F8;          // 5F8
    unsigned long long unk640;          // 640
    Struct_1413cec10_d unk648;          // 648
    unsigned long long unk758;          // 758
};
static_assert(offsetof(Struct_1413cec10_item, text) == 0x558 && offsetof(Struct_1413cec10_item, unk5A0) == 0x5A0 &&
                  offsetof(Struct_1413cec10_item, unk758) == 0x758,
              "Struct_1413cec10_item layout");
}  // namespace

extern "C" void FixedString_ctor_cede0(Struct_1413cec10_a* self, Struct_1413cec10_a* other);  // 1413cede0
extern "C" void sub_1413cf4c0(Struct_1413cec10_b* self, Struct_1413cec10_b* other);
extern "C" void FixedString_39_Append(bnet::FixedString<0x28>* self, const char* text, size_t length);  // 141270740: FixedString::Append
extern "C" void FixedString_FixedString_Move_7c3c0(Struct_1413cec10_c* self, Struct_1413cec10_c* other);  // 14137c3c0
extern "C" void FixedString_ctor_cc0a0(Struct_1413cec10_d* self, Struct_1413cec10_d* other);  // 1413cc0a0

extern "C" void sub_1413cec10(void* allocator /* src: GUESS (high) */, Struct_1413cec10_item* item /* src: GUESS (high) */, Struct_1413cec10_item* value /* src: GUESS (high) */) {
    item->unk000 = value->unk000;
    item->unk008 = value->unk008;
    item->unk010 = value->unk010;
    FixedString_ctor_cede0(&item->unk018, &value->unk018);
    sub_1413cf4c0(&item->unk070, &value->unk070);
    bnet::MoveConstruct(&item->text, &value->text, FixedString_39_Append);
    item->unk5A0 = value->unk5A0;
    FixedString_FixedString_Move_7c3c0(&item->unk5A8, &value->unk5A8);
    item->unk5F0 = value->unk5F0;
    FixedString_FixedString_Move_7c3c0(&item->unk5F8, &value->unk5F8);
    item->unk640 = value->unk640;
    FixedString_ctor_cc0a0(&item->unk648, &value->unk648);
    item->unk758 = value->unk758;
}
