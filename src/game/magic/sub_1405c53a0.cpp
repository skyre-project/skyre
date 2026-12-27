// name: CureEffect::Create  // src: GUESS (confidence: medium) (allocates 0x98 bytes via MemoryManager, runs base ctor, sets CureEffect vtable, returns object or nu)
// sub_1405c53a0: allocate and construct CureEffect (0x98 bytes) under TLS tag scope; returns object or null.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ActiveEffect.h"
#include "types/CureEffect.h"
#include "types/MemoryManager.h"
#include "types/MagicItem.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"

#include <stdint.h>
#include "global_names.h"
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // +0x768  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned) throw(...);  // 140cde250

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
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
// the memory tag of the thread for the scope
struct CureMemTagScope {
    unsigned int old;
    CureMemTagScope(unsigned int tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~CureMemTagScope() { core1_tlsAllocTag = old; }
};
// the object being built: its memory comes from the game's heap
struct CureEffectPart {
    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void* p) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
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
    CureMemTagScope tagScope(0x5F);
    return (CureEffect*)new CureEffectPart(initArg, owner, (void*)extraArg);
}
