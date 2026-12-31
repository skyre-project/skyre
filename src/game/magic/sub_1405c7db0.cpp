// name: ConcussionEffect::Create  // src: GUESS (confidence: medium) (allocates 0x90-byte object via MemoryManager, runs ctor, stores vtable, returns it or null)
// sub_1405c7db0: TLS-tagged alloc of 0x90-byte ConcussionEffect, ctor call, vtable store; returns obj or null.
#include "mem_context.h"
#include "mem_context.h"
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

extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1418f7a90[];

extern "C" ConcussionEffect* sub_1405c7db0(TESObjectREFR* initData /* src: GUESS (low) */, MagicItem* owner /* src: GUESS (low) */, long long extra /* src: GUESS (low) */) {
    AutoMemContext tag(MC_GAME_EFFECTS);  // src: GUESS (medium)
    // MemoryManager::GetThreadScrapHeap allocates the 0x90-byte effect object
    ActiveEffect* effect = (ActiveEffect*)MemoryManager::Instance().Allocate(0x90, 0, 0);  // src: GUESS (medium)
    if (effect) {
        effect->Construct(initData, owner, (void*)extra);  // src: GUESS (low)
        *(void**)effect = ConcussionEffect_vftable;
        return (ConcussionEffect*)effect;  // src: GUESS (low)
    }
    return nullptr;
}
