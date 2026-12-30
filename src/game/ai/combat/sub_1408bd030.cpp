// name: CombatTarget::TryMatchAndAssign  // src: GUESS (confidence: low) (virtual match on member at +0x20, then copies three dwords into self+0x28 on success or header-key m)
// sub_1408bd030: virtual-match on self->+0x20 (vslot 0x30); on success or fallback key match, copy 3 dwords from src to self+0x28.
#include <stdint.h>

namespace {
// Struct_1408bd030_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bd030_key {
    unsigned long long navmesh;           // 00  src: GUESS (low)
    unsigned short triangleIndex;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    unsigned int locationX;                 // 10  src: GUESS (low)
    unsigned int locationY;                 // 14  src: GUESS (low)
    unsigned int locationZ;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408bd030_key) == 0x20, "Struct_1408bd030_key layout");
}

namespace {
// Struct_1408bd030_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408bd030_self {
    unsigned long long navmesh;           // 00  src: GUESS (low)
    unsigned short triangleIndex;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    unsigned int locationX;                 // 10  src: GUESS (low)
    unsigned int locationY;                 // 14  src: GUESS (low)
    unsigned int locationZ;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    void* validator;                        // 20  src: GUESS (low)
    unsigned int resultX;                 // 28  src: GUESS (low)
    unsigned int resultY;                 // 2C  src: GUESS (low)
    unsigned int resultZ;                 // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1408bd030_self) == 0x38, "Struct_1408bd030_self layout");
}

extern "C" char sub_1408bd030(Struct_1408bd030_self* self, Struct_1408bd030_key* key /* src: GUESS (medium) */) {
    void* obj = self->validator;  // src: GUESS (medium)
    if ((*(char (**)(void*, char*))(*(char**)obj + 0x30))(obj, (char*)&key->locationX)) {
        self->resultX = key->locationX;
        self->resultY = key->locationY;
        self->resultZ = key->locationZ;
        return 1;
    }
    // Fallback: key matches self's 10-byte header, so reuse self's own dwords.
    else if (key->navmesh == self->navmesh && key->triangleIndex == self->triangleIndex) {
        self->resultX = self->locationX;
        self->resultY = self->locationY;
        self->resultZ = self->locationZ;
        return 1;
    }
    return 0;
}
