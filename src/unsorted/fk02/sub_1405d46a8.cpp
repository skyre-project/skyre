// name: FindEffectKeywordOnTargetFunctor::~FindEffectKeywordOnTargetFunctor`adjustor{8}'  // src: COMMONLIB (slot 0x0 of MagicItemFindFunctor: ~MagicItemFindFunctor() override; class FindEffectKeywordOnTargetFunctor by the exe's RTTI, vtbl_1418f8da8+0x0)
// Adjustor thunk (-8) to sub_1405d48b0
#include "types/FindEffectKeywordOnTargetFunctor.h"
#include "skd_derived.h"

extern "C" FindEffectKeywordOnTargetFunctor* sub_1405d46a8(MagicItemFindKeywordFunctor* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (FindEffectKeywordOnTargetFunctor*)SKD_DERIVED(FindEffectKeywordOnTargetFunctor, subobject)->DeletingDtor(deleteFlags);
}
