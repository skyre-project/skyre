// name: bnet::Optional::Reset_At9_141336c10  // src: GUESS (confidence: medium) (if byte [a1+9] is set, clear it (EH-framed leaf))
// sub_141336c10: if byte [a1+9] is set, clear it (EH-framed leaf).

namespace {
// Struct_141336c10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141336c10_a1 {
    unsigned char _pad_0[0x9];
    char unk09;  // 09
};
static_assert(sizeof(Struct_141336c10_a1) == 0xA, "Struct_141336c10_a1 layout");
}
extern "C" void sub_141336c10(Struct_141336c10_a1* self /* src: GUESS (high) */) {
    try {
        if (self->unk09)
            self->unk09 = 0;
    } catch (...) {
        throw;
    }
}
