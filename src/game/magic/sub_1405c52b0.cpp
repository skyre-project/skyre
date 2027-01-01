// name: CureEffect::Create  // src: GUESS (confidence: medium) (allocates and constructs a CureEffect under a tag scope)
// Allocates and constructs a CureEffect (0x98 bytes) under a TLS tag scope; returns it or null.
#include "mem_context.h"
#include "mem_context.h"
#include "types/ActiveEffect.h"
#include "types/CureEffect.h"
#include "types/MemoryManager.h"
#include "types/MagicItem.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"

#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
struct MemoryManager;

extern "C" char DAT_1418f6b88[];
extern "C" unsigned int DAT_14369a278;

MADE_BY_WITH(ActiveEffect, 0x98, 1405baa30, (void*, void*, void*), "PEAX00");
namespace made {
namespace {
struct CureEffect : ActiveEffect {
    __forceinline CureEffect(void* a0, void* a1, void* a2) : ActiveEffect(a0, a1, a2) {
        ::CureEffect* obj = (::CureEffect*)this;
        *(void**)obj = CureEffect_vftable;
        obj->spellType = 0;
        obj->archetypeID = 0x15;
    }
};
}
}  // namespace made

// Makes one CureEffect.
extern "C" CureEffect* sub_1405c52b0(TESObjectREFR* initA /* src: GUESS (low) */, MagicItem* initB /* src: GUESS (low) */, long long initC /* src: GUESS (low) */) throw(...) {
    AutoMemContext context(MC_GAME_EFFECTS);
    return (CureEffect*)new made::CureEffect(initA, initB, (void*)initC);
}
