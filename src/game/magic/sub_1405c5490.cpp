// name: CureEffect::Create  // src: GUESS (confidence: medium) (allocates 0x98-byte object via MemoryManager, runs base ctor, sets CureEffect vtable and fields at 0)
// sub_1405c5490: allocate and construct CureEffect (0x98 bytes) under TLS tag 0x5F scope; returns object or 0.
#include "mem_context.h"
#include "mem_context.h"
#include "types/ActiveEffect.h"
#include "types/CureEffect.h"
#include "types/MemoryManager.h"
#include "types/MagicItem.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"

#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
struct MemoryManager;

extern "C" int DAT_14369a278;
extern "C" char DAT_1418f6b88[];

MADE_BY_WITH(ActiveEffect, 0x98, 1405baa30, (void*, void*, void*), "PEAX00");
namespace made {
namespace {
struct CureEffect : ActiveEffect {
    __forceinline CureEffect(void* a0, void* a1, void* a2) : ActiveEffect(a0, a1, a2) {
        ::CureEffect* cure = (::CureEffect*)this;
        *(void**)cure = CureEffect_vftable;
        cure->spellType = 5;
        cure->archetypeID = -1;
    }
};
}
}  // namespace made

// Makes one CureEffect.
extern "C" CureEffect* sub_1405c5490(TESObjectREFR* initArg /* src: GUESS (low) */, MagicItem* source /* src: GUESS (low) */, long long extraArg /* src: GUESS (low) */) throw(...) {
    AutoMemContext context(MC_GAME_EFFECTS);
    return (CureEffect*)new made::CureEffect(initArg, source, (void*)extraArg);
}
