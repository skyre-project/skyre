// name: fk03_GetPrimaryChildFormID  // src: GUESS (confidence: low) (returns uint32 at +0x18 of the pointer at +0xB8, falling back to +0xB0, else 0)
// sub_141048960: return *(uint32_t*)(p + 0x18) for p = this->unkB8 ? this->unkB8 : this->unkB0, or 0
#include <stdint.h>

namespace {
// Struct_141048960_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141048960_p {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
};
static_assert(sizeof(Struct_141048960_p) == 0x1C, "Struct_141048960_p layout");
}

namespace {
// Struct_141048960_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141048960_self {
    unsigned char _pad_0[0xB0];
    unsigned long long unkB0;           // B0
    unsigned long long unkB8;           // B8
};
static_assert(sizeof(Struct_141048960_self) == 0xC0, "Struct_141048960_self layout");
}

extern "C" uint32_t sub_141048960(const Struct_141048960_self* self) {
    const Struct_141048960_p* p = (Struct_141048960_p*)self->unkB8;
    if (p)
        return p->unk18;
    p = (Struct_141048960_p*)self->unkB0;
    if (p)
        return p->unk18;
    return 0;
}
