// name: ConcussionEffect::Create  // src: GUESS (confidence: medium) (allocates 0x90-byte object via MemoryManager, runs ctor, stores vtable, returns it or null)
#include "new_object.h"
#include "mem_context.h"
#include "global_names.h"  // global names

extern "C" char DAT_1418f7a90[];
MADE_BY_WITH(ActiveEffect, 0x90, 1405baa30, (void*, void*, void*), "PEAX00");
namespace made {
namespace {
struct ConcussionEffect : ActiveEffect {
    __forceinline ConcussionEffect(void* a0, void* a1, void* a2) : ActiveEffect(a0, a1, a2) { vtable = ConcussionEffect_vftable; }
};
}
}  // namespace made

struct ConcussionEffect;
struct MagicItem;
struct TESObjectREFR;
// Makes one ConcussionEffect.
extern "C" ConcussionEffect* sub_1405c7db0(TESObjectREFR* initData /* src: GUESS (low) */, MagicItem* owner /* src: GUESS (low) */, long long extra /* src: GUESS (low) */) throw(...) {
    AutoMemContext context(MC_GAME_EFFECTS);
    return (ConcussionEffect*)new made::ConcussionEffect(initData, owner, (void*)extra);
}
