// name: VampireLordEffect::Create  // src: GUESS (confidence: medium) (allocates 0x90-byte object via MemoryManager, calls init, installs vtable, returns it or null)
// Allocates and constructs a VampireLordEffect (0x90 bytes) under a TLS tag scope; returns it or null.
// Known callee: sub_1405baa30 = ActiveEffect::ActiveEffect (constructor-style init of the base).
#include "types/ActiveEffect.h"
#include "types/VampireLordEffect.h"
#include "types/MemoryManager.h"
#include "types/MagicItem.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" unsigned int DAT_14369a278;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1418f78e8[];

namespace {
struct TagScope {
    int* slot;  // src: GUESS (medium) (TLS-resident allocation tag slot)
    int old;  // src: GUESS (medium) (saved tag value restored on scope exit)
    __forceinline TagScope() {
        unsigned int tlsIndex = g_tls_index;  // src: GUESS (high) (TLS slot index global)
        char* tlsBase = *(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (low)
        slot = (int*)(tlsBase + 0x768);
        old = *slot;
        *slot = 0x5F;  // set allocation tag for the scope
    }
    __forceinline ~TagScope() { *slot = old; }
};
}

extern "C" VampireLordEffect* sub_1405c7ca0(TESObjectREFR* initArg0 /* src: GUESS (low) (forwarded to effect init) */, MagicItem* initPtr /* src: GUESS (low) (forwarded to effect init) */, long long initArg2 /* src: GUESS (low) (forwarded to effect init) */) {
    TagScope tag;  // src: GUESS (medium) (RAII guard restoring the TLS allocation tag)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ActiveEffect* effect = (ActiveEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x90, 0, 0);  // src: GUESS (medium) (0x90-byte VampireLordEffect)
    if (effect) {
        effect->Construct(initArg0, initPtr, (void*)initArg2);  // src: GUESS (low)
        *(void**)effect = VampireLordEffect_vftable;  // install vtable pointer
        return (VampireLordEffect*)effect;  // src: GUESS (low)
    }
    return nullptr;
}
