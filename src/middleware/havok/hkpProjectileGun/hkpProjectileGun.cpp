// hkpProjectileGun: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpProjectileGun.h
#include <stdint.h>
#include "types/hkpProjectileGun.h"
namespace {
// Struct_140ba8d20_self: a record only this function uses, as far as it is known; src: SHAPE (used as hkpProjectileGun by the code it comes from or goes to, field names from there)
struct Struct_140ba8d20_self {
    unsigned char _pad_0[0x3C];
    unsigned int reloadTime;                 // 3C
    float reload;                        // 40
};
static_assert(sizeof(Struct_140ba8d20_self) == 0x44, "Struct_140ba8d20_self layout");
}
namespace {
// Struct_140ba8f70_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba8f70_elem {
    unsigned char _pad_0[0x18];
    unsigned char hitFlags;  // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140ba8f70_elem) == 0x20, "Struct_140ba8f70_elem layout");
}

// sub_140ba8ce0  name: hkpProjectileGun::stepGun  // src: LE_MAP (?stepGun@hkpProjectileGun@@UAEXMPAVhkpWorld@@PBVhkpRigidBody@@ABVhkTransform@@_N3@Z, matched by vtable slot 0x5 of hkpProjectileGun)
// sub_140ba8ce0: decrements timer at +0x40 when > 0 and tail-calls vfunc +0x50
uint64_t hkpProjectileGun::stepGun_140ba8ce0(float value /* src: GUESS (low) */, uint64_t transformIn /* src: GUESS (medium) */, uint64_t bodyIn /* src: GUESS (medium) */, int modeIn /* src: GUESS (medium) */, bool forceFlag /* src: GUESS (medium) */, bool resetFlag /* src: GUESS (medium) */) {
    SKD_FN(140ba8ce0);
    float* self = (float*)this;
    float v = self[0x10];
    if (v > 0.0f) {
        self[0x10] = v - value;
    }
    typedef uint64_t (*VFunc)(float*, float, uint64_t, uint64_t, int, bool, bool);
    return (*(VFunc*)(*(char**)self + 0x50))(self, value, transformIn, bodyIn, modeIn, forceFlag, resetFlag);
}

// sub_140ba8d20  name: hkpProjectileGun::fireGun  // src: LE_MAP (?fireGun@hkpProjectileGun@@UAEXPAVhkpWorld@@ABVhkTransform@@@Z, matched by vtable slot 0x4 of hkpProjectileGun)
// sub_140ba8d20: resets +0x40 from +0x3c and invokes vfunc +0x48 when +0x40 <= 0.0f
void hkpProjectileGun::fireGun_140ba8d20() {
    SKD_FN(140ba8d20);
    Struct_140ba8d20_self* self = (Struct_140ba8d20_self*)this;
    if (self->reload <= 0.0f) {
        *(uint32_t*)&self->reload = self->reloadTime;
        (*(void (**)(void*))(*(char**)self + 0x48))(self);
    }
}

// sub_140ba8f70  name: hkpProjectileGun::clearHitProjectiles  // src: LE_MAP (?clearHitProjectiles@hkpProjectileGun@@IAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.8, 3.1 above the next one)
// sub_140ba8f70: clear bit 1 of byte +0x18 on each element of array at +0x48 (count at +0x50)
void hkpProjectileGun::clearHitProjectiles() {
    SKD_FN(140ba8f70);
    int64_t count = this->projectiles.size;
    for (int64_t i = 0; i < count; ++i) {
        Struct_140ba8f70_elem* elem = (Struct_140ba8f70_elem*)((char**)this->projectiles.data)[i];
        elem->hitFlags &= 0xFDu;
    }
}
