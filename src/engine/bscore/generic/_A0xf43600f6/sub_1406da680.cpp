// name: `anonymous namespace'::CanCastWornEnchantmentVisitor::Accept  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of MagicTarget::ForEachActiveEffectVisitor; the name our header has for it from CommonLib; LE: operator())
// sub_1406da680: sets this+0x10 to the result of a flag-gated callee check; returns the flag.
#include "types/ActiveEffect.h"
#include "types/_A0xf43600f6__CanCastWornEnchantmentVisitor.h"
struct Effect;
extern "C" unsigned char MagicSystem_CheckBoundItemEffects(const Effect* a, const Effect* b);  // 140153790

// Sets the whole return value, not just its low byte, as the original does:
// this is a virtual method, so a caller may test all of it.
extern "C" unsigned int sub_1406da680(_A0xf43600f6__CanCastWornEnchantmentVisitor* self /* src: GUESS (high) */, ActiveEffect* other /* src: GUESS (low) */) {
    // Flag 0x100 at other+0x7C gates the callee check.
    if (other && (other->flags & 0x100) != 0 &&
        MagicSystem_CheckBoundItemEffects((const Effect*)self->toEquip, other->effect)) {
        self->unk10 = 0;
        return 0;
    }
    self->unk10 = 1;
    return 1;
}
