// ValueModifierEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ValueModifierEffect.h
#include "types/Struct_1405baa30.h"
#include "types/ActiveEffect.h"
#include "types/TESObjectREFR.h"
#include "types/MagicItem.h"
#include "types/Actor.h"
#include "types/ValueModifierEffect.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405e6dd0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e6dd0_unk10 {
    unsigned char _pad_0[0x68];
    unsigned int flags;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x58];
    unsigned int actorValue;  // C4  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e6dd0_unk10) == 0xC8, "Struct_1405e6dd0_unk10 layout");
}
extern "C" char DAT_1418fcfc8[];

// sub_1405e6dd0  name: ValueModifierEffect::ValueModifierEffect  // src: FO4_PDB (ValueModifierEffect::ValueModifierEffect, grow rv6 G1)
// sub_1405e6dd0: ValueModifierEffect ctor-like init; sets vtable, clamps field at +0x90, sets float 1.0 at +0x78 when flag 0x400 set.
ValueModifierEffect* ValueModifierEffect::Construct(Actor* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, long long apEffect /* name src: FO4_PDB */) {
    Struct_1405baa30* ctx = (Struct_1405baa30*)apEffect;
    SKD_FN(1405e6dd0);
    // Base ctor is ActiveEffect::ActiveEffect (sub_1405baa30).
    this->ActiveEffect::Construct(apCaster, apSpell, ctx);
    // Byte-offset writes kept: value/actorValue are not plain uint32 members at these offsets.
    *(unsigned int*)&this->value = 0;
    *(char**)this = ValueModifierEffect_vftable;
    uint32_t storedVal = ((Struct_1405e6dd0_unk10*)ctx->effectSetting)->actorValue;  // src: GUESS (low)
    this->actorValue = storedVal;
    // Clamp the stored value to 0x18 when it exceeds 0xA4.
    if (storedVal > 0xA4)
        this->actorValue = 0x18;
    if ((((Struct_1405e6dd0_unk10*)ctx->effectSetting)->flags >> 10) & 1)
        *(uint32_t*)&this->magnitude = 0x3F800000u;
    return this;
}
