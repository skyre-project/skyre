// name: FK11Base::FK11Base  // src: GUESS (confidence: low) (sets vtable, type field 9, and zeroes four qwords at +0x10..+0x28; looks like a constructor)
// sub_141458620: initializes object with vtable 0x141b1a888, type 9, and zeros +0x10..+0x28
#include <stdint.h>

namespace {
// Struct_141458620_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141458620_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_141458620_self) == 0x30, "Struct_141458620_self layout");
}

extern "C" char vtbl_141b1a888[];

extern "C" void* sub_141458620(Struct_141458620_self* self) {
    self->unk08 = 9;
    self->vtbl = vtbl_141b1a888;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk28 = 0;
    return self;
}
