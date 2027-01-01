// name: EffectObject::Create  // src: GUESS (confidence: medium) (allocates 0x90-byte object, runs init, sets vtable)
#include "new_object.h"
#include "mem_context.h"
#include "global_names.h"  // global names

extern "C" char DAT_1418fd208[];
MADE_BY_WITH(ActiveEffect, 0x90, 1405baa30, (void*, void*, void*), "PEAX00");
namespace made {
namespace {
struct WerewolfFeedEffect : ActiveEffect {
    __forceinline WerewolfFeedEffect(void* a0, void* a1, void* a2) : ActiveEffect(a0, a1, a2) { vtable = WerewolfFeedEffect_vftable; }
};
}
}  // namespace made

struct WerewolfFeedEffect;
struct MagicItem;
struct TESObjectREFR;
// Makes one WerewolfFeedEffect.
extern "C" WerewolfFeedEffect* sub_1405e7ee0(TESObjectREFR* initArg1 /* src: GUESS (low) */, MagicItem* initArg2 /* src: GUESS (low) */, long long initArg3 /* src: GUESS (low) */) throw(...) {
    AutoMemContext context(MC_GAME_EFFECTS);
    return (WerewolfFeedEffect*)new made::WerewolfFeedEffect(initArg1, initArg2, (void*)initArg3);
}
