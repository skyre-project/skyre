// ValueModifierEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ValueModifierEffect.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ValueModifierEffect.cpp.
#include "types/ActorValueOwner.h"
#include "types/MagicTarget.h"
#include "types/Actor.h"
#include "types/ValueModifierEffect.h"
struct Actor;
struct MagicTarget;
struct Obj;
extern "C" Actor* MagicTarget_GetTargetAsActor(MagicTarget* p);  // 1405d26e0

// sub_1405e7ab0  name: ValueModifierEffect::CheckAdjustNoNegativeMagnitude  // src: LE_MAP (?CheckAdjustNoNegativeMagnitude@ValueModifierEffect@@IAEMMPAVActor@@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1405e7ab0: conditional float adjustment via vtable query on a3+0xB8 (returns float in xmm0).
float ValueModifierEffect::CheckAdjustNoNegativeMagnitude(float delta /* src: GUESS (medium) */, Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(1405e7ab0);
    float clampedDelta = delta;  // src: GUESS (medium)
    MagicTarget* targetObj;  // src: GUESS (medium)
    if ((this->flags & 0x80) == 0 &&
        (actor || ((targetObj = this->target) != 0 &&
                   (actor = MagicTarget_GetTargetAsActor(targetObj)) != 0))) {
        int avIndex = this->actorValue;  // src: GUESS (medium)
        if (((unsigned)(avIndex - 0x18) <= 0xE || (unsigned)(avIndex - 6) <= 0x11) &&
            avIndex != 0x18 && !(delta > 0.0f)) {
            ActorValueOwner* avOwner = &static_cast<ActorValueOwner&>(*actor);  // src: GUESS (medium)
            // ActorValueOwner::GetActorValue(av): retail keeps the actor value (+0x90) in edx for this call. Without it the
            // callee indexed the actor-value table with garbage (the actor's own address) and crashed (2026-11-07)
            float newValue = avOwner->GetActorValue(avIndex) + delta;  // src: GUESS (medium)
            if (newValue < 0.0f)
                clampedDelta = delta - newValue;
        }
    }
    return clampedDelta;  // src: GUESS (low)
}
