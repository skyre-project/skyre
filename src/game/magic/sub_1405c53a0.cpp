// name: CureEffect::Create  // src: GUESS (confidence: medium) (allocates 0x98 bytes via MemoryManager, runs base ctor, sets CureEffect vtable, returns object or nu)
// sub_1405c53a0: allocate and construct CureEffect (0x98 bytes) under TLS tag scope; returns object or null.
#include "mem_context.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ActiveEffect.h"
#include "types/CureEffect.h"
#include "types/MemoryManager.h"
#include "types/MagicItem.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"

#include <stdint.h>
#include "free_global_block.h"
#include "global_names.h"
struct MemoryManager;

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1418f6b88[];

namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s) : slot(s), old(*s) { *s = 0x5F; }
    ~TagScope() { *slot = old; }
};
}

namespace {
// the object being built: its memory comes from the game's heap
struct CureEffectPart {
    static void* operator new(size_t size) {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }
    static void operator delete(void* p) {
        FreeGameBlock(p);
    }
    unsigned char bytes[0x98];
    CureEffectPart(TESObjectREFR* initArg, MagicItem* owner, void* extraArg) {
        CureEffect* effect = (CureEffect*)this;
        effect->Construct(initArg, owner, extraArg);
        *(void**)effect = CureEffect_vftable;
        effect->spellType = 0xA;
        effect->archetypeID = -1;
    }
};
}
// body: MUDCRAB (unmapped/support/CureAddiction_5c53a0.cpp)
extern "C" CureEffect* sub_1405c53a0(TESObjectREFR* initArg /* src: GUESS (low) */, MagicItem* owner /* src: GUESS (low) */, long long extraArg /* src: GUESS (low) */) throw(...) {
    AutoMemContext tagScope(MC_GAME_EFFECTS);
    return (CureEffect*)new CureEffectPart(initArg, owner, (void*)extraArg);
}
