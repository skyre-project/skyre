// Projectile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Projectile.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with Projectile.cpp.
#include "types/Projectile.h"
#include "field_vcall_ref_extra_handle.h"

namespace {
// Struct_Projectile_data_objectReference: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Projectile_data_objectReference {
    unsigned char _pad_0[0x88];
    float unk88;  // 88
};
}

// sub_1407fbfa0  name: Projectile::GetSpeed  // src: FO4_PDB (order: between 1407fbcf0 and 1407fc000; position, no other candidate close, 1 direct neighbour paired; FO4 size 61, here 87)
// sub_1407fbfa0 -- float: vfunc[0xaf](this) * vfunc[0xb0](this)-style product: y * (x * owner->+0x88) * this->+0x194.
float Projectile::GetSpeed() {
    SKD_FN(1407fbfa0);
    float ownerMult = ((Struct_Projectile_data_objectReference*)this->data.objectReference)->unk88;  // src: GUESS (low) (owner float at +0x88)
    float powerMult = this->GetPowerSpeedMult();  // src: GUESS (medium) (vslot 0xAF = GetPowerSpeedMult)
    float xa = powerMult * ownerMult;
    float weaponMult = this->GetWeaponSpeedMult();  // src: GUESS (medium) (vslot 0xB0 = GetWeaponSpeedMult)
    return weaponMult * xa * this->speedMult;
}
