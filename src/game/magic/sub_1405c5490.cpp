// name: CureEffect::Create  // src: GUESS (confidence: medium) (allocates 0x98-byte object via MemoryManager, runs base ctor, sets CureEffect vtable and fields at 0)
// sub_1405c5490: allocate and construct CureEffect (0x98 bytes) under TLS tag 0x5F scope; returns object or 0.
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

extern "C" int DAT_14369a278;
extern "C" char DAT_1418f6b88[];

namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// Restores the TLS tag slot on scope exit.
extern "C" CureEffect* sub_1405c5490(TESObjectREFR* initArg /* src: GUESS (low) */, MagicItem* source /* src: GUESS (low) */, long long extraArg /* src: GUESS (low) */) {
    int* tagSlot = (int*)(((char**)__readgsqword(0x58))[(unsigned)g_tls_index] + 0x768);  // src: GUESS (medium)
    TagScope g(tagSlot, 0x5F);  // src: GUESS (low)
    CureEffect* cure = (CureEffect*)MemoryManager::Instance().Allocate(0x98, 0, 0);  // src: GUESS (medium)
    CureEffect* result;  // src: GUESS (medium) [retyped result -> CureEffect: GUESS (confidence: low), read off the code]
    if (cure) {
        cure->Construct(initArg, source, (void*)extraArg);
        *(void**)cure = CureEffect_vftable;
        cure->spellType = 5;
        cure->archetypeID = -1;
        result = cure;
    } else {
        result = 0;
    }
    return result;
}
