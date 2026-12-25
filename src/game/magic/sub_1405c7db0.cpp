// name: ConcussionEffect::Create  // src: GUESS (confidence: medium) (allocates 0x90-byte object via MemoryManager, runs ctor, stores vtable, returns it or null)
// sub_1405c7db0: TLS-tagged alloc of 0x90-byte ConcussionEffect, ctor call, vtable store; returns obj or null.
#include "types/ActiveEffect.h"
#include "types/ConcussionEffect.h"
#include "types/MemoryManager.h"
#include "types/MagicItem.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: src: GUESS (low) (MemoryManager::GetThreadScrapHeap signature)

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1418f7a90[];

namespace {
// Sets a per-thread tag slot for the duration of the call and restores it on exit.
struct TagScope {
    volatile int* slot;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    __forceinline TagScope() {
        char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium)
        slot = (volatile int*)(*(char**)(tls + (unsigned long long)g_tls_index * 8) + 0x768);
        old = *slot;
        *slot = 0x5F;
    }
    __forceinline ~TagScope() { *slot = old; }
};
}

extern "C" ConcussionEffect* sub_1405c7db0(TESObjectREFR* initData /* src: GUESS (low) */, MagicItem* owner /* src: GUESS (low) */, long long extra /* src: GUESS (low) */) {
    TagScope tag;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager::GetThreadScrapHeap allocates the 0x90-byte effect object
    ActiveEffect* effect = (ActiveEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x90, 0, 0);  // src: GUESS (medium)
    if (effect) {
        effect->Construct(initData, owner, (void*)extra);  // src: GUESS (low)
        *(void**)effect = ConcussionEffect_vftable;
        return (ConcussionEffect*)effect;  // src: GUESS (low)
    }
    return nullptr;
}
