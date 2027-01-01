// name: WerewolfEffect::Create  // src: GUESS (confidence: medium) (allocates 0x90 bytes via MemoryManager, runs a ctor, stores vtable, returns the object or null)
#include "new_object.h"
#include "mem_context.h"
#include "global_names.h"  // global names

extern "C" char DAT_1418fd0d8[];
MADE_BY_WITH(ActiveEffect, 0x90, 1405baa30, (void*, void*, void*), "PEAX00");
namespace made {
namespace {
struct WerewolfEffect : ActiveEffect {
    __forceinline WerewolfEffect(void* a0, void* a1, void* a2) : ActiveEffect(a0, a1, a2) { vtable = WerewolfEffect_vftable; }
};
}
}  // namespace made

struct ActiveEffect;
struct Effect;
struct MagicItem;
struct TESObjectREFR;
// Makes one WerewolfEffect.
extern "C" ActiveEffect* sub_1405e7e10(TESObjectREFR* ctorArg1 /* src: GUESS (low) */, MagicItem* ctorArg2 /* src: GUESS (low) */, Effect* ctorArg3 /* src: GUESS (low) */) throw(...) {
    AutoMemContext context(MC_GAME_EFFECTS);
    return (ActiveEffect*)new made::WerewolfEffect(ctorArg1, ctorArg2, ctorArg3);
}
