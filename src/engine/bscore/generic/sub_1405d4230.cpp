// name: `anonymous namespace'::DispelBoundItemEffects::Accept  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of MagicTarget::ForEachActiveEffectVisitor; the name our header has for it from CommonLib; LE: operator())
// sub_1405d4230: conditional forward of a1 fields to sub_1405d0e30 when sub_140153790 matches; always returns 1
#include "types/ActiveEffect.h"
#include "types/_A0x9a252de4__DispelBoundItemEffects.h"
#include "global_names.h"  // global names
struct Effect;
extern "C" int DAT_14219e55c;
extern "C" unsigned char MagicSystem_CheckBoundItemEffects(const Effect* a, const Effect* b);  // 140153790
extern "C" void MagicTarget_DispelFromBoundObject_ctor(void* a, void* b, int* c, void* d, void* e, int f);  // 1405d0e30

extern "C" __int64 sub_1405d4230(_A0x9a252de4__DispelBoundItemEffects* self /* src: GUESS (low) */, ActiveEffect* other /* src: GUESS (low) */) {
    // Forward the fields of self to MagicTarget::DispatchEffectEvent only when the comparison helper accepts the pair.
    if (MagicSystem_CheckBoundItemEffects((const Effect*)self->boundEffect, other->effect)) {
        int flagValue = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium)
        MagicTarget_DispelFromBoundObject_ctor(self->magicTarget, self->unk08, &flagValue,
                                               self->boundObject, self->boundEffect, 4);
    }
    return 1;
}
