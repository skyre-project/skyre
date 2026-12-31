// name: VampireLordEffect::Create  // src: GUESS (confidence: medium) (allocates 0x90-byte object via MemoryManager, calls init, installs vtable, returns it or null)
// Allocates and constructs a VampireLordEffect (0x90 bytes) under a TLS tag scope; returns it or null.
// Known callee: sub_1405baa30 = ActiveEffect::ActiveEffect (constructor-style init of the base).
#include "mem_context.h"
#include "mem_context.h"
#include "types/ActiveEffect.h"
#include "types/VampireLordEffect.h"
#include "types/MemoryManager.h"
#include "types/MagicItem.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1418f78e8[];

extern "C" VampireLordEffect* sub_1405c7ca0(TESObjectREFR* initArg0 /* src: GUESS (low) (forwarded to effect init) */, MagicItem* initPtr /* src: GUESS (low) (forwarded to effect init) */, long long initArg2 /* src: GUESS (low) (forwarded to effect init) */) {
    AutoMemContext tag(MC_GAME_EFFECTS);  // src: GUESS (medium) (RAII guard restoring the TLS allocation tag)
    ActiveEffect* effect = (ActiveEffect*)MemoryManager::Instance().Allocate(0x90, 0, 0);  // src: GUESS (medium) (0x90-byte VampireLordEffect)
    if (effect) {
        effect->Construct(initArg0, initPtr, (void*)initArg2);  // src: GUESS (low)
        *(void**)effect = VampireLordEffect_vftable;  // install vtable pointer
        return (VampireLordEffect*)effect;  // src: GUESS (low)
    }
    return nullptr;
}
