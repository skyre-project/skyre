// name: FixedString::FixedString_Copy_141263010  // src: GUESS (confidence: high) (clears the string and copies the text of another)
// Zero-init 0x21-byte object at a1, then call sub_141270a00 with a2's begin/end-or-inline pointer and size; returns a1.

namespace {
// Struct_141263010_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141263010_self {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141263010_self) == 0x28, "Struct_141263010_self layout");
}
extern "C" void FixedString_Append_70a00(long long* target, long long from, unsigned long long size);  // 141270a00

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141263010(Struct_141263010_self* self, long long* source /* src: GUESS (medium) */) {
    self->unk00 = 0;
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk08 = self->unk00;
    long long size = source[3];
    long long* text = (long long*)source[0];
    if ((long long*)source[2] == text)
        text = source + 4;
    try {
        FixedString_Append_70a00((long long*)self, (long long)text, size);
    } catch (...) {
        throw;
    }
    return self;
}
