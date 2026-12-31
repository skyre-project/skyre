// name: CureEffect::Create  // src: GUESS (confidence: medium) (allocates and constructs a CureEffect under a tag scope)
// Allocates and constructs a CureEffect (0x98 bytes) under a TLS tag scope; returns it or null.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ActiveEffect.h"
#include "types/CureEffect.h"
#include "types/MemoryManager.h"
#include "types/MagicItem.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" char DAT_1418f6b88[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s /* src: GUESS (low) */, unsigned v /* src: GUESS (low) */) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" CureEffect* sub_1405c52b0(TESObjectREFR* initA /* src: GUESS (low) */, MagicItem* initB /* src: GUESS (low) */, long long initC /* src: GUESS (low) */) {
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TLS array base from gs:[0x58])
    unsigned idx = g_tls_index;  // src: GUESS (medium) (index into TLS array)
    unsigned* slot = &tls[idx]->memContext;  // src: GUESS (medium) (per-thread tag slot)
    TagScope scope(slot, 0x5F);  // src: GUESS (medium) (RAII restore of the tag slot)
    CureEffect* obj = (CureEffect*)MemoryManager::Instance().Allocate(0x98, 0, 0);  // src: GUESS (high) (allocated CureEffect instance)
    if (obj) {
        obj->Construct(initA, initB, (void*)initC);
        *(void**)obj = CureEffect_vftable;
        obj->spellType = 0;
        obj->archetypeID = 0x15;
        return obj;
    }
    return nullptr;
}
