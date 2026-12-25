// name: move constructor  // src: GUESS (confidence: medium) (moves the texts and members of a 0x238-byte record; sub_141472c40 and sub_141473060 move one with it)
// sub_141472d10: move constructor of a record of the client library: three texts are moved (`other`'s are left empty; the one that
// never goes to the heap is copied), a member has a move constructor of its own, the rest is copied. Returns `self`.
#include "bnet_b_fixed_string_move.h"
#include "bnet_callback.h"

namespace {
// A member with a move constructor of its own; src: SHAPE
struct Struct_141472d10_part {
    unsigned char data[0x70];
};

// Struct_141472d10_record: src: SHAPE
struct Struct_141472d10_record {
    unsigned long long unk000;          // 000
    bnet::FixedString<50> unk008;       // 008  // src: GUESS (low)
    int unk060;                         // 060
    unsigned int _pad_064;
    Struct_141472d10_part unk068;       // 068
    bnet::InlineString<0x100> unk0D8;   // 0D8  // src: GUESS (low)
    bnet::FixedString<0x28> unk1E8;     // 1E8  // src: GUESS (low)
    bool unk230;                        // 230
    bool unk231;                        // 231
};
static_assert(offsetof(Struct_141472d10_record, unk060) == 0x60 && offsetof(Struct_141472d10_record, unk0D8) == 0xD8 &&
                  offsetof(Struct_141472d10_record, unk1E8) == 0x1E8 && offsetof(Struct_141472d10_record, unk230) == 0x230,
              "Struct_141472d10_record layout");
}  // namespace

extern "C" void FixedString_Append_8f7c0(bnet::FixedString<50>* self, const char* text, size_t length);  // 14128f7c0: FixedString::Append, one per size
extern "C" void FixedString_Append_faf40(bnet::InlineString<0x100>* self, const char* text, size_t length);  // 1412faf40
extern "C" void FixedString_39_Append(bnet::FixedString<0x28>* self, const char* text, size_t length);  // 141270740
extern "C" void FixedString_ctor_52650(Struct_141472d10_part* self, Struct_141472d10_part* other);  // 141452650: move constructor

extern "C" Struct_141472d10_record* sub_141472d10(Struct_141472d10_record* self /* src: GUESS (high) */, Struct_141472d10_record* other /* src: GUESS (high) */) {
    self->unk000 = other->unk000;
    bnet::MoveConstruct(&self->unk008, &other->unk008, FixedString_Append_8f7c0);
    self->unk060 = other->unk060;
    FixedString_ctor_52650(&self->unk068, &other->unk068);
    self->unk0D8.Clear();
    FixedString_Append_faf40(&self->unk0D8, other->unk0D8.text, other->unk0D8.length);
    other->unk0D8.Clear();
    bnet::MoveConstruct(&self->unk1E8, &other->unk1E8, FixedString_39_Append);
    self->unk230 = other->unk230;
    self->unk231 = other->unk231;
    return self;
}
