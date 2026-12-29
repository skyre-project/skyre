// name: FixedString::FixedString_141299970  // src: GUESS (confidence: high) (clears the string and appends the text)
// Zero-init a 0x21-byte record, copy field0 into field1, then call sub_14129a650(this, *src); returns this.

namespace {
// Struct_141299970_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141299970_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141299970_a1) == 0x28, "Struct_141299970_a1 layout");
}
extern "C" void bnet_FixedString_Append_9a650(void* self, long long v);  // 14129a650

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141299970(Struct_141299970_a1* self, long long* textPtr /* src: GUESS (medium) */) {
    try {
        long long text = *textPtr;
        self->unk00 = 0;
        self->unk08 = 0;
        self->unk10 = 0;
        self->unk18 = 0;
        self->unk20 = 0;
        self->unk08 = self->unk00;
        bnet_FixedString_Append_9a650(self, text);
    } catch (...) {
        throw;
    }
    return self;
}
