// name: `anonymous namespace'::FindAppropriateDisplaceEffect::Accept  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of MagicTarget::ForEachActiveEffectVisitor; the name our header has for it from CommonLib; LE: operator())
// Checks a2's flag/owner/vfunc state against a1 fields, stores the bool at a1+0x18, returns its negation.
#include "types/AlchemyItem.h"
#include "types/MagicItem.h"
#include "types/_A0xfba8dc38__FindAppropriateDisplaceEffect.h"
#include "types/ActiveEffect.h"
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_1405be910(_A0xfba8dc38__FindAppropriateDisplaceEffect* self /* src: GUESS (low) */, ActiveEffect* activeEffect /* src: GUESS (medium) */) {
    bool matched = false;  // src: GUESS (medium)
    if (activeEffect) {
        if ((activeEffect->flags & 0x8000) == 0) {
            char* spell = (char*)activeEffect->spell;  // src: GUESS (medium)
            if (spell == (char*)self->displacementSpell ||
                ((unsigned int)((MagicItem*)spell)->GetSpellType() == 7 &&
                 (char*)((AlchemyItem*)activeEffect->spell)->data_138.addictionItem == (char*)self->sourceSpell)) {
                matched = true;
            }
        }
    }
    self->hasMatch = matched;
    return (unsigned int)(bool)(!matched);
}
