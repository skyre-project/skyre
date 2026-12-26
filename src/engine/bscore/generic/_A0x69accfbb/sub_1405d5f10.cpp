// name: `anonymous namespace'::CountActorValueEffects::Accept  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of MagicTarget::ForEachActiveEffectVisitor; the name our header has for it from CommonLib; LE: operator())
// Checks obj flags/id against a1+8; on match sets a1+0xc=1; returns (a1+0xc)==0.
#include "types/ValueModifierEffect.h"
#include "types/_A0x69accfbb__CountActorValueEffects.h"
struct ActiveEffect;
struct EffectSetting;
extern "C" EffectSetting* ActiveEffect_QEffectSetting(ActiveEffect* a);  // 1405bb090

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_1405d5f10(_A0x69accfbb__CountActorValueEffects* self /* src: GUESS (medium) */, ValueModifierEffect* obj /* src: GUESS (medium) */) {
    if (obj) {
        if (ActiveEffect_QEffectSetting(obj)) {
            if (*(unsigned*)(((char*)ActiveEffect_QEffectSetting(obj)) + 0x68) & 2) {
                if (*(unsigned*)(((char*)ActiveEffect_QEffectSetting(obj)) + 0xC4) == self->actorValue) {
                    self->foundEffect = 1;
                } else if (*(unsigned*)(((char*)ActiveEffect_QEffectSetting(obj)) + 0xE0) == self->actorValue) {
                    self->foundEffect = 1;
                }
            }
        }
    }
    return (unsigned int)(bool)(self->foundEffect == 0);
}
