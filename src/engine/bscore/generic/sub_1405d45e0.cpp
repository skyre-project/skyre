// name: `anonymous namespace'::ResetElapsedTimeMatchingEffects::Accept  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of MagicTarget::ForEachActiveEffectVisitor; the name our header has for it from CommonLib; LE: operator())
// Visitor: if form matches filter (owner/cell/flags) and passes checks, process it and set found flag; always returns 1
#include "types/_A0x9a252de4__ResetElapsedTimeMatchingEffects.h"
#include "types/Actor.h"
#include "types/Effect.h"
#include "types/ActiveEffect.h"
#include <stdint.h>
struct Effect;

extern "C" bool EffectItem_Compare(Effect* a, const Effect* b);  // 140148680

extern "C" unsigned int sub_1405d45e0(_A0x9a252de4__ResetElapsedTimeMatchingEffects* self, ActiveEffect* ref) {
    if (!((unsigned char)(ref->flags >> 0x12) & 1) &&
        (char*)ref->spell == (char*)self->spell) {
        if (ref->GetAllowMultipleCastingSourceStacking()) {
            if (self->castingSource != ref->castingSource) return 1;
            if ((char*)self->source != (char*)ref->source) return 1;
        }
        Actor* checkData = (Actor*)self->caster;  // src: GUESS (low) (optional extra check argument from filter)
        if (checkData && !ref->IsCaster(checkData)) return 1;
        if (EffectItem_Compare((Effect*)self->unk18, ref->effect)) return 1;
        ref->Restart();
        self->unk2C = 1;  // found flag for the caller
    }
    return 1;
}
