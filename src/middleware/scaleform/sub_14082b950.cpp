// name: GatherSpellsFunctor::Visit  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of Actor::ForEachSpellVisitor; the name our header has for it from CommonLib; LE: operator())
// sub_14082b950: scrap-array append; stores arg at allocated index and returns 1
#include "types/SpellItem.h"
#include "types/GatherSpellsFunctor.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct ScrapAllocFunctor {
    void* vt;
    char* base;
};
}

extern "C" __int64 sub_14082b950(GatherSpellsFunctor* self, SpellItem* spellRef /* src: GUESS (medium) */) {
    try {
        ScrapAllocFunctor f;
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.base = (char*)&self->unk08;
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&self->spellCount, (IAllocatorFunctor*)&f,
                                                     self->unk18, 8);
        ((__int64*)self->unk10)[idx] = (__int64)spellRef;
    } catch (...) {
        throw;
    }
    return 1;
}
