// name: EffectObject::Create  // src: GUESS (confidence: medium) (allocates 0x90-byte object, runs init, sets vtable)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ActiveEffect.h"
#include "types/WerewolfFeedEffect.h"
#include "types/MemoryManager.h"
#include "types/MagicItem.h"
#include <intrin.h>
#include <stddef.h>
#include "types/TESObjectREFR.h"

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1418fd208[];

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1405e7ee0_threadBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e7ee0_threadBlock {
    unsigned char _pad_0[0x768];
    unsigned int memoryContext;  // 768  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e7ee0_threadBlock) == 0x76C, "Struct_1405e7ee0_threadBlock layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// Allocates and constructs a 0x90-byte effect object under a TLS scope tag; returns it or null.
extern "C" WerewolfFeedEffect* sub_1405e7ee0(TESObjectREFR* initArg1 /* src: GUESS (low) */, MagicItem* initArg2 /* src: GUESS (low) */, long long initArg3 /* src: GUESS (low) */) {
    unsigned tlsIdx = g_tls_index;  // src: GUESS (medium) (per-thread slot index)
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TLS array from gs:0x58)
    Struct_1405e7ee0_threadBlock* threadBlock = (Struct_1405e7ee0_threadBlock*)tls[tlsIdx];  // src: GUESS (medium) (this thread's block)
    TagScope tagScope((unsigned*)&threadBlock->memoryContext, 0x5F);  // src: GUESS (medium) (tag restored on exit)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // one-time init of the allocator
    ActiveEffect* effect = (ActiveEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x90, 0, 0);  // src: GUESS (high) (allocated object)
    if (effect) {
        effect->Construct(initArg1, initArg2, (void*)initArg3);  // src: GUESS (low)
        *(void**)effect = WerewolfFeedEffect_vftable;  // sets the object's vtable
        return (WerewolfFeedEffect*)effect;  // src: GUESS (low)
    }
    return nullptr;
}
