// name: GFxFontDataCompactedGfx::GFxFontDataCompactedGfx  // src: COMMUNITY (CrashLogger; the code agrees: constructed record is then read by GFxFontDataCompactedGfx_Read)
// sub_140e17dd0: constructor for GRefCountImplCore-derived object with embedded sub-object at +0x40
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140e17dd0_sub28: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e17dd0_sub28 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140e17dd0_sub28) == 0x18, "Struct_140e17dd0_sub28 layout");
}

namespace {
// Struct_140e17dd0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e17dd0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned char unk28[0x18];          // 28
    void* unk40;                        // 40
    unsigned int secondRefCount;                 // 48  src: GUESS (low)
    unsigned char _pad_4C[0x4];
    void* sharedState;  // 50  src: GUESS (low)
    unsigned char _pad_58[0x10];
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
};
static_assert(sizeof(Struct_140e17dd0_self) == 0x80, "Struct_140e17dd0_self layout");
}

extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3e078[];
extern "C" char vtbl_141a3e080[];

extern "C" void* sub_140e17dd0(Struct_140e17dd0_self* self) {
    self->vtbl = vtbl_1418ef390;
    _ReadWriteBarrier();
    self->vtbl = vtbl_141a3e080;
    self->refCount = 1;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;

    Struct_140e17dd0_sub28* sub28 = (Struct_140e17dd0_sub28*)(&self->unk28);
    sub28->unk00 = 0;
    sub28->unk08 = 0;
    sub28->unk10 = 0;

    self->unk40 = vtbl_1418ef390;
    _ReadWriteBarrier();
    self->unk40 = vtbl_141a3e078;
    self->secondRefCount = 1;
    self->sharedState = sub28;

    self->unk68 = 0;
    self->unk70 = 0;
    self->unk78 = 0;
    return self;
}
