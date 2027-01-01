// name: VampireLordEffect::Create  // src: GUESS (confidence: medium) (allocates 0x90-byte object via MemoryManager, calls init, installs vtable, returns it or null)
#include "new_object.h"
#include "mem_context.h"
#include "global_names.h"  // global names

extern "C" char DAT_1418f78e8[];
MADE_BY_WITH(ActiveEffect, 0x90, 1405baa30, (void*, void*, void*), "PEAX00");
namespace made {
namespace {
struct VampireLordEffect : ActiveEffect {
    __forceinline VampireLordEffect(void* a0, void* a1, void* a2) : ActiveEffect(a0, a1, a2) { vtable = VampireLordEffect_vftable; }
};
}
}  // namespace made

struct VampireLordEffect;
struct MagicItem;
struct TESObjectREFR;
// Makes one VampireLordEffect.
extern "C" VampireLordEffect* sub_1405c7ca0(TESObjectREFR* initArg0 /* src: GUESS (low) (forwarded to effect init) */, MagicItem* initPtr /* src: GUESS (low) (forwarded to effect init) */, long long initArg2 /* src: GUESS (low) (forwarded to effect init) */) throw(...) {
    AutoMemContext context(MC_GAME_EFFECTS);
    return (VampireLordEffect*)new made::VampireLordEffect(initArg0, initPtr, (void*)initArg2);
}
