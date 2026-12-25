// name: InitDefaultVisualParams  // src: GUESS (confidence: low) (sets flag bits at +0x70, color 0xFF000000 at +0x48, float 240.0f at +0x44; looks like default-state )
// sub_140d945c0: sets flag bits in the u16 at +0x70, color 0xFF000000 at +0x48 and float 240.0f at +0x44
#include <stdint.h>

namespace {
// Struct_140d945c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d945c0_self {
    unsigned char _pad_0[0x44];
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x24];
    unsigned short unk70;  // 70
    unsigned char _pad_72[0x6];
};
static_assert(sizeof(Struct_140d945c0_self) == 0x78, "Struct_140d945c0_self layout");
}

extern "C" int sub_140d945c0(Struct_140d945c0_self* self /* src: GUESS (low) */) {
    self->unk70 |= 0x800;
    self->unk48 = 0xFF000000u;
    self->unk70 |= 0x528;
    self->unk44 = 0x43700000u;
    return 0x528;
}
