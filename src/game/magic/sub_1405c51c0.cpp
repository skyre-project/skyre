// name: MagicEffect::CreateActiveEffect  // src: GUESS (confidence: low) (allocates 0x98-byte object from memory manager, runs base init, sets vtable and flag fields, returns)
// sub_1405c51c0: TLS-tagged allocate + construct CureEffect-like object (0x98 bytes), returns it or null
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ActiveEffect.h"
#include "types/CureEffect.h"
#include "types/MemoryManager.h"
#include "types/MagicItem.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned) throw(...);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1418f6b88[];

namespace {
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
#include "game_heap_new.h"
namespace {
struct AllocTagScope {
    unsigned old;
    AllocTagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~AllocTagScope() { core1_tlsAllocTag = old; }
};
// the storage of a new CureEffect and how it is built
struct NewCureEffect : GameHeapObject {
    NewCureEffect(TESObjectREFR* caster, MagicItem* spell, void* source) {
        CureEffect* effect = (CureEffect*)this;
        effect->Construct(caster, spell, source);
        *(void**)effect = CureEffect_vftable;
        effect->spellType = 1;
        effect->archetypeID = -1;
    }
    char storage[0x98];
};
}

// name-tag scope is restored on return; the memory manager is initialised lazily
// body: MUDCRAB (unmapped/support/Owner5c51c0_5c51c0.cpp)
extern "C" CureEffect* sub_1405c51c0(TESObjectREFR* initArg /* src: GUESS (low) */, MagicItem* ownerPtr /* src: GUESS (low) */, long long initArg2 /* src: GUESS (low) */) throw(...) {
    SKD_FN(1405c51c0);
    AllocTagScope tag(0x5F);
    return (CureEffect*)new NewCureEffect(initArg, ownerPtr, (void*)initArg2);
}
