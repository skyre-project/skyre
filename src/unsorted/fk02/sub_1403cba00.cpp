// name: TESActorBase::~TESActorBase`adjustor{312}'  // src: COMMONLIB (vtable slot 0x0: ~BGSPerkRankArray() override)
// sub_1403cba00: adjustor thunk (-0x138) to scalar deleting destructor sub_1403cbc60
#include "types/TESActorBase.h"
#include "skd_derived.h"

extern "C" TESActorBase* sub_1403cba00(BGSPerkRankArray* self, char flags) {
    return (TESActorBase*)SKD_DERIVED(TESActorBase, self)->DeletingDtor(flags);
}
