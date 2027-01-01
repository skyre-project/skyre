// name: GrabActorEffect::Create  // src: GUESS (confidence: medium) (allocates 0xB0 from pool, runs init, sets vptr to GrabActorEffect, returns instance)
// sub_1405c79d0: TLS-tagged pool allocation (0xB0 bytes) of GrabActorEffect, init via sub_1405e6dd0, vptr + zeroed tail fields.
#include "mem_context.h"
#include "types/Effect.h"
#include "types/ValueModifierEffect.h"
#include "types/GrabActorEffect.h"
#include "types/Actor.h"
#include "types/MemoryManager.h"
#include "types/MagicItem.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
struct MemoryManager;

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1418f7630[];

MADE_BY_WITH(ValueModifierEffect, 0xB0, 1405e6dd0, (void*, void*, void*), "PEAX00");
namespace made {
namespace {
struct GrabActorEffect : ValueModifierEffect {
    __forceinline GrabActorEffect(void* a0, void* a1, void* a2) : ValueModifierEffect(a0, a1, a2) {
        ::GrabActorEffect* effect = (::GrabActorEffect*)this;
        *(char**)effect = GrabActorEffect_vftable;
        effect->unk98 = 0;
        effect->grabbedActor = 0;
        effect->grabState = 0;
        *(unsigned short*)&effect->skipSpringUpdate = 0;
    }
};
}
}  // namespace made

// Makes one GrabActorEffect.
extern "C" GrabActorEffect* sub_1405c79d0(Actor* ctorArg0 /* src: GUESS (low) */, MagicItem* ctorArg1 /* src: GUESS (low) */, Effect* ctorArg2 /* src: GUESS (low) */) throw(...) {
    AutoMemContext context(MC_GAME_EFFECTS);
    return (GrabActorEffect*)new made::GrabActorEffect(ctorArg0, ctorArg1, ctorArg2);
}
