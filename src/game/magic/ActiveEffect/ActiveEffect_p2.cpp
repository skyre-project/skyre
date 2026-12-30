// ActiveEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActiveEffect.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ActiveEffect.cpp.
#include "types/MagicItem.h"
#include "types/EffectSetting.h"
#include "types/ActiveEffect.h"
#include "mem_tag_scope_field64.h"
#include "types/UI.h"
#include "global_names.h"  // global names
#include "types/Effect.h"

namespace {
// Struct_1405bb3b0_x10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405bb3b0_x10 {
    unsigned char _pad_0[0x68];
    unsigned int flags;  // 68  src: GUESS (medium)
};
}
extern "C" float MagicFormulas_CalcActiveEffectMagnitude(float, float, float, float, float);  // 1404220e0
extern "C" void ActiveEffect_UpdateEffect(ActiveEffect*, float);  // 1405bcde0
extern "C" char* DAT_14219e5c0;
namespace {
struct Flags {
    unsigned f0 : 7;  // src: GUESS (low) (unused low bits)
    unsigned bit7 : 1;  // src: GUESS (low) (bit 7 of flags)
    unsigned f8 : 8;  // src: GUESS (low) (unused bits)
    unsigned bit16 : 1;  // src: GUESS (low) (bit 16 of flags)
    unsigned f17 : 1;  // src: GUESS (low) (unused bit)
    unsigned dirty : 1;  // bit 18 -- one-shot latch
    unsigned f19 : 12;  // src: GUESS (low) (unused bits)
    unsigned bit31 : 1;  // src: GUESS (low) (bit 31 of flags)
};
}

// sub_1405bb0a0  name: ActiveEffect::GetMagnitude  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1405bb0a0 -- return the cached value (+0x78) if flagged (bit 9 of +0x7c), else compute it from
// the (end-start) span and the owner's tuning floats via sub_1404220e0.
float ActiveEffect::GetMagnitude() {
    SKD_FN(1405bb0a0);
    if ((this->flags >> 9) & 1) return this->magnitude;
    EffectSetting* owner = (EffectSetting*)*(void**)&this->effect->baseEffect;  // src: GUESS (low) (object reached via effect +0x10)
    float tuningB4;  // src: GUESS (low) (float at owner +0xb4)
    float tuning90;  // src: GUESS (low) (float at owner +0x90)
    float tuningB8;  // src: GUESS (low) (float at owner +0xb8)
    if (((owner->data).flags & 0x600) == 0) {
        tuningB4 = (owner->data).taperCurve;
        tuning90 = (owner->data).taperWeight;
        tuningB8 = (owner->data).taperDuration;
    } else {
        tuningB4 = 0.0f;
        tuning90 = 0.0f;
        tuningB8 = 0.0f;
    }
    return MagicFormulas_CalcActiveEffectMagnitude(this->magnitude, this->duration - this->elapsedSeconds, tuningB8, tuning90, tuningB4);
}

// sub_1405bb3b0  name: ActiveEffect::Dispel  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1405bb3b0 -- one-shot "dirty" latch (bit 18 of flags @+0x7c): set it, then call the
// updater (sub_1405bcde0) unless a set of conditions (type in {1,4,10}, etc.) says to skip.
void ActiveEffect::Dispel(char force /* src: GUESS (medium) */) {
    SKD_FN(1405bb3b0);
    Flags* fl = (Flags*)&this->flags;  // src: GUESS (medium) (view of flags as bitfield)
    Flags f = *fl;  // src: GUESS (medium) (snapshot before latching)
    if (f.dirty) return;
    fl->dirty = 1;
    if (force || (int)((UI*)UI_pInstance)->numPausesGame != 0 || !(~f.bit31 & 1)) {
    go:
        ActiveEffect_UpdateEffect(this, 0.0f);
        return;
    }
    MagicItem* spell = this->spell;  // spell being cast from this effect
    if (!spell) return;
    unsigned spellType = spell->GetSpellType();  // src: GUESS (medium) (vtable slot 0x298 type query)
    if (spellType < 0xb && ((0x412u >> (spellType & 0x1f)) & 1) &&
        ((((Struct_1405bb3b0_x10*)(*(void**)&this->effect->baseEffect))->flags >> 1) & 1)) {
        if (fl->bit16 && !fl->bit7 && this->displacementSpell == 0 && !fl->dirty) goto go;
    }
}
