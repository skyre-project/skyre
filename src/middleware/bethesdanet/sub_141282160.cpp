// name: bnet::SearchParams::ClearTexts  // src: GUESS (confidence: low) (clear pending flags at +0x98/+0x88 then tail-call bnet::FixedVector::~FixedVector_141281c90(a1))
// sub_141282160: clear pending flags at +0x98/+0x88 then tail-call sub_141281c90(a1).

namespace {
// Struct_141282160_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141282160_a1 {
    unsigned char _pad_0[0x88];
    unsigned char unk88[0x10];          // 88  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x8];           // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141282160_a1) == 0xA0, "Struct_141282160_a1 layout");
}
extern "C" void bnet_FixedVector_dtor_81c90(void* a1);  // 141281c90

extern "C" void sub_141282160(Struct_141282160_a1* self /* src: GUESS (high) */) {
    try {
        if (*(char*)&self->unk98)
            *(char*)&self->unk98 = 0;
        if (*(char*)&self->unk88)
            *(char*)&self->unk88 = 0;
        bnet_FixedVector_dtor_81c90(self);
    } catch (...) {
        throw;
    }
}
