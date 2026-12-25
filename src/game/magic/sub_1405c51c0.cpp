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
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1418f6b88[];

namespace {
struct TagScope {
    int* slot;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    TagScope(int* s /* src: GUESS (medium) */, int v /* src: GUESS (medium) */) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// name-tag scope is restored on return; the memory manager is initialised lazily
extern "C" CureEffect* sub_1405c51c0(TESObjectREFR* initArg /* src: GUESS (low) */, MagicItem* ownerPtr /* src: GUESS (low) */, long long initArg2 /* src: GUESS (low) */) {
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    TagScope tg((int*)&tls->allocTag, 0x5F);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CureEffect* result;  // src: GUESS (medium)
    CureEffect* obj = (CureEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x98, 0, 0);  // src: GUESS (medium)
    if (obj) {
        obj->Construct(initArg, ownerPtr, (void*)initArg2);
        *(void**)obj = CureEffect_vftable;
        obj->spellType = 1;
        obj->archetypeID = -1;
        result = obj;
    } else {
        result = 0;
    }
    return result;
}
