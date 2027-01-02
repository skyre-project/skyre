// name: MovementSampleTrail::LoadSettings  // src: GUESS (confidence: medium) (version-gated init of 6 fields at this+0x18..+0x2c via archive vtable)
// sub_141251440: version-gated init of 6 fields at this+0x18..+0x2c via archive vtable
#include "types/BSPathingStreamRead.h"
#include "types/PathingStreamLoadGame.h"

namespace {
// Struct_141251440_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141251440_self {
    unsigned char _pad_0[0x18];
    unsigned int unk18;                 // 18
    unsigned char unk1C[0x4];           // 1C  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x4];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk24[0x4];           // 24  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x4];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk2C[0x4];           // 2C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141251440_self) == 0x30, "Struct_141251440_self layout");
}
extern "C" void sub_141251ae0(void* a, void* b);

extern "C" __int64 sub_141251440(Struct_141251440_self* self, BSPathingStreamRead* obj) {
    if ((unsigned)obj->GetDynamicDataVersionNumber() >= 0x1a)
        (*(void (**)(void*, void*))(*(char**)obj + 8))(obj, &self->unk18);
    else
        self->unk18 = 0x40000000u;
    sub_141251ae0(obj, self);
    (*(void (**)(void*, void*))(*(char**)obj + 8))(obj, &self->unk1C);
    (*(void (**)(void*, void*))(*(char**)obj + 8))(obj, &self->unk20);
    (*(void (**)(void*, void*))(*(char**)obj + 8))(obj, &self->unk24);
    (*(void (**)(void*, void*))(*(char**)obj + 8))(obj, &self->unk28);
    return (*(__int64 (**)(void*, void*))(*(char**)obj + 8))(obj, &self->unk2C);
}
