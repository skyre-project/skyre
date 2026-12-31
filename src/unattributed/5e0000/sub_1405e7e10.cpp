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


extern "C" char DAT_1418fd0d8[];

namespace {
extern "C" __declspec(thread) int tls_memContext;  // module TLS +0x768

struct TagScope {
    int* slot;
    int old;
    explicit TagScope(int v) : slot(&tls_memContext), old(*slot) { *slot = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" ActiveEffect* sub_1405e7e10(TESObjectREFR* ctorArg1 /* src: GUESS (low) */, MagicItem* ctorArg2 /* src: GUESS (low) */, Struct_1405baa30* ctorArg3 /* src: GUESS (low) */) {
    TagScope tag(0x5F);  // src: GUESS (medium) — TLS alloc tag scope for this allocation
    WerewolfEffect* mem = (WerewolfEffect*)MemoryManager::Instance().Allocate(0x90, 0, 0);  // src: GUESS (medium) — 0x90-byte effect object
    ActiveEffect* obj = nullptr;  // src: GUESS (medium) — result: constructed object or null
    if (mem) {
        mem->Construct(ctorArg1, ctorArg2, ctorArg3);
        *(void**)mem = WerewolfEffect_vftable;  // vtable store
        obj = mem;
    }
    return obj;  // src: GUESS (low)
}
