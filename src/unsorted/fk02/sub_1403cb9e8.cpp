// name: TESActorBase::~TESActorBase`adjustor{272}'  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// sub_1403cb9e8: adjuster thunk (-0x110) to sub_1403cbc60
#include "types/TESActorBase.h"
#include "skd_derived.h"

extern "C" TESActorBase* sub_1403cb9e8(BGSKeywordForm* subobject /* src: GUESS (high) */, char dl) {
    return (TESActorBase*)SKD_DERIVED(TESActorBase, subobject)->DeletingDtor(dl);
}
