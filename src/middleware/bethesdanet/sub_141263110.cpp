// name: FixedString::FixedString_141263110  // src: GUESS (confidence: high) (clears the string and copies the text of another)
// sub_141263110: init this (+8 qword=0, +0x10 byte=0), call sub_141271270(this, src+0x10, src->qword8), return this.

namespace {
// Struct_141263110_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141263110_self {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141263110_self) == 0x18, "Struct_141263110_self layout");
}

namespace {
// Struct_141263110_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141263110_src {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141263110_src) == 0x18, "Struct_141263110_src layout");
}
extern "C" void* FixedString_Append_71270(void* a, void* b, unsigned long long c);  // 141271270

extern "C" void* sub_141263110(void* dest /* src: GUESS (medium) */, Struct_141263110_src* src) {
    Struct_141263110_self* self = (Struct_141263110_self*)dest;
    self->unk08 = 0;
    self->unk10 = 0;
    FixedString_Append_71270(dest, &src->unk10, src->unk08);
    return dest;
}
