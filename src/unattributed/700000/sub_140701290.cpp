// name: Actor::GetProcessDataBlock  // src: GUESS (confidence: low) (Copies 44 bytes from a pointer at this+0x10 plus 0xF8, returns non-null test; caller is Actor::Unk_0)
// Copies 44 bytes (11 dwords) from *(this + 0x10) + 0xF8 into out if *(this + 0x10) is non-null.
#include <stdint.h>

namespace {
// Struct_140701290_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140701290_sub {
    unsigned char _pad_0[0xF8];
    unsigned int unkF8;  // F8
};
static_assert(sizeof(Struct_140701290_sub) == 0xFC, "Struct_140701290_sub layout");
}

namespace {
// Struct_140701290_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140701290_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140701290_self) == 0x18, "Struct_140701290_self layout");
}

extern "C" bool sub_140701290(Struct_140701290_self* self /* src: GUESS (high) */, uint32_t* out /* src: GUESS (medium) */) {
    Struct_140701290_sub* sub = (Struct_140701290_sub*)self->unk10;  // src: GUESS (medium) pointer at this+0x10
    bool ok = (sub != nullptr);  // src: GUESS (medium) result is the non-null test
    if (sub) {
        const uint32_t* src = &sub->unkF8;  // src: GUESS (medium) block at +0xF8
        for (int i = 0; i < 10; ++i) {
            out[i] = src[i];
        }
        out[10] = src[10];
    }
    return ok;
}
