// name: ResetState  // src: GUESS (confidence: low) (zeroes qword at +0x18, dword at +0x14, and words at +0xC/+0xE; owning class unknown)
// sub_140c251b0 — zeros +0x18 (qword), +0x14 (dword), and +0xC/+0xE (words via 16.16 fixed-point shift)
#include <stdint.h>

namespace {
// Struct_140c251b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c251b0_self {
    unsigned char _pad_0[0xC];
    unsigned short unk0C;               // 0C
    unsigned short unk0E;               // 0E
    unsigned char _pad_10[0x4];
    unsigned int unk14;                 // 14
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140c251b0_self) == 0x20, "Struct_140c251b0_self layout");
}

extern "C" void sub_140c251b0(Struct_140c251b0_self* self) {
    self->unk18 = 0;
    self->unk14 = 0;
    volatile int32_t tmp = 0;
    self->unk0C = (int16_t)(tmp >> 16);
    tmp = 0;
    self->unk0E = (int16_t)(tmp >> 16);
}
