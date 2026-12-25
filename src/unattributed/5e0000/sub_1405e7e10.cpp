// name: WerewolfEffect::Create  // src: GUESS (confidence: medium) (allocates 0x90 bytes via MemoryManager, runs a ctor, stores vtable, returns the object or null)
// sub_1405e7e10: TLS-tagged once-guarded alloc of 0x90 bytes + WerewolfEffect ctor + vtable store; returns obj or null.
#include "types/Struct_1405baa30.h"
#include "types/TESObjectREFR.h"
#include "types/MemoryManager.h"
#include "types/ActiveEffect.h"
#include "types/MagicItem.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/WerewolfEffect.h"
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1418fd0d8[];

namespace {
extern "C" __declspec(thread) int core1_tlsAllocTag;  // module TLS +0x768

struct TagScope {
    int* slot;
    int old;
    explicit TagScope(int v) : slot(&core1_tlsAllocTag), old(*slot) { *slot = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" ActiveEffect* sub_1405e7e10(TESObjectREFR* ctorArg1 /* src: GUESS (low) */, MagicItem* ctorArg2 /* src: GUESS (low) */, Struct_1405baa30* ctorArg3 /* src: GUESS (low) */) {
    TagScope tag(0x5F);  // src: GUESS (medium) — TLS alloc tag scope for this allocation
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    WerewolfEffect* mem = (WerewolfEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x90, 0, 0);  // src: GUESS (medium) — 0x90-byte effect object
    ActiveEffect* obj = nullptr;  // src: GUESS (medium) — result: constructed object or null
    if (mem) {
        mem->Construct(ctorArg1, ctorArg2, ctorArg3);
        *(void**)mem = WerewolfEffect_vftable;  // vtable store
        obj = mem;
    }
    return obj;  // src: GUESS (low)
}
