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
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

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

extern "C" CureEffect* sub_1405c53a0(TESObjectREFR* initArg /* src: GUESS (low) */, MagicItem* owner /* src: GUESS (low) */, long long extraArg /* src: GUESS (low) */) {
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    TagScope tagScope((int*)&tlsBlock->allocTag);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CureEffect* effect = (CureEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x98, 0, false);  // src: GUESS (medium)
    if (effect) {
        effect->Construct(initArg, owner, (void*)extraArg);  // src: GUESS (low)
        *(void**)effect = CureEffect_vftable;
        effect->spellType = 0xA;
        effect->archetypeID = -1;
    } else {
        effect = 0;
    }
    return effect;  // src: GUESS (low)
}
