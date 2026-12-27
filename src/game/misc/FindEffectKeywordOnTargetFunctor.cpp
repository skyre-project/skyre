// FindEffectKeywordOnTargetFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FindEffectKeywordOnTargetFunctor.h
#include "types/MagicItemFindKeywordFunctor.h"
#include "types/ActiveEffect.h"
#include "types/FindEffectKeywordOnTargetFunctor.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e32a0[];
extern "C" char DAT_141840138[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_1405d4440  name: FindEffectKeywordOnTargetFunctor::Accept  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of MagicTarget::ForEachActiveEffectVisitor; the name our header has for it from CommonLib; LE: operator())
// sub_1405d4440: vtable-dispatched predicate on this+8; on success latch counter and value, else bump counter
__int64 FindEffectKeywordOnTargetFunctor::Visit(ActiveEffect* activeEffect /* src: GUESS (medium) */) {
    SKD_FN(1405d4440);
    // embedded MagicItemFindKeywordFunctor at +8; its slot 2 is the predicate, not in the header vtbl
    char matched = ((MagicItemFindKeywordFunctor*)(&(*(void**)&static_cast<MagicItemFindKeywordFunctor&>(*this))))->MatchCondition((Effect*)(*(long long*)&activeEffect->effect));  // src: GUESS (low)
    int32_t count = this->indexCount;  // src: GUESS (medium)
    if (matched) {
        // predicate hit: latch the current count and the effect's spell
        this->index = count;
        this->spell = (int64_t)activeEffect->spell;
        return 0;
    }
    this->indexCount = count + 1;
    return 1;
}

// sub_1405d48b0  name: FindEffectKeywordOnTargetFunctor::`scalar deleting destructor'  // src: LE_MAP (??_GFindEffectKeywordOnTargetFunctor@@UAEPAXI@Z, matched by vtable slot 0x0 of FindEffectKeywordOnTargetFunctor)
// sub_1405d48b0: MagicTarget::ForEachActiveEffectVisitor ctor (+ MagicItemTraversalFunctor base vptr), optional delete when a2&1.
FindEffectKeywordOnTargetFunctor* FindEffectKeywordOnTargetFunctor::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1405d48b0);
    (*(void**)&static_cast<MagicItemFindKeywordFunctor&>(*this)) = MagicItemTraversalFunctor_vftable;
    (*(void**)(this)) = MagicTarget_ForEachActiveEffectVisitor_vftable;
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x30);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}
