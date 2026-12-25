// name: CombatTarget::TryMatchAndAssign  // src: GUESS (confidence: low) (virtual match on member at +0x20, then copies three dwords into self+0x28 on success or header-key m)
// sub_1408bd030: virtual-match on self->+0x20 (vslot 0x30); on success or fallback key match, copy 3 dwords from src to self+0x28.
#include <stdint.h>

namespace {
// Struct_1408bd030_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bd030_key {
    unsigned long long unk00;           // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408bd030_key) == 0x20, "Struct_1408bd030_key layout");
}

namespace {
// Struct_1408bd030_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408bd030_self {
    unsigned long long unk00;           // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    void* unk20;                        // 20
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1408bd030_self) == 0x38, "Struct_1408bd030_self layout");
}

extern "C" char sub_1408bd030(Struct_1408bd030_self* self, Struct_1408bd030_key* key /* src: GUESS (medium) */) {
    void* obj = self->unk20;  // src: GUESS (medium)
    if ((*(char (**)(void*, char*))(*(char**)obj + 0x30))(obj, (char*)&key->unk10)) {
        self->unk28 = key->unk10;
        self->unk2C = key->unk14;
        self->unk30 = key->unk18;
        return 1;
    }
    // Fallback: key matches self's 10-byte header, so reuse self's own dwords.
    else if (key->unk00 == self->unk00 && key->unk08 == self->unk08) {
        self->unk28 = self->unk10;
        self->unk2C = self->unk14;
        self->unk30 = self->unk18;
        return 1;
    }
    return 0;
}
