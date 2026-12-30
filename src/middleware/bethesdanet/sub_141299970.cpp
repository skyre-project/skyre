// name: FixedString::FixedString_141299970  // src: GUESS (confidence: high) (clears the string and appends the text)
// Zero-init a 0x21-byte record, copy field0 into field1, then call sub_14129a650(this, *src); returns this.

namespace {
// Struct_141299970_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141299970_a1 {
    long long begin;                    // 00  src: GUESS (low)
    long long end;                    // 08  src: GUESS (low)
    long long capacityEnd;                    // 10  src: GUESS (low)
    long long length;                    // 18  src: GUESS (low)
    unsigned char inlineText;                // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141299970_a1) == 0x28, "Struct_141299970_a1 layout");
}
extern "C" void bnet_FixedString_Append_9a650(void* self, long long v);  // 14129a650

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141299970(Struct_141299970_a1* self, long long* textPtr /* src: GUESS (medium) */) {
    try {
        long long text = *textPtr;
        self->begin = 0;
        self->end = 0;
        self->capacityEnd = 0;
        self->length = 0;
        self->inlineText = 0;
        self->end = self->begin;
        bnet_FixedString_Append_9a650(self, text);
    } catch (...) {
        throw;
    }
    return self;
}
