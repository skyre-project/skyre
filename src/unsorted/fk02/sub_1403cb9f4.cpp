// name: TESActorBase::~TESActorBase`adjustor{296}'  // src: COMMONLIB (vtable slot 0x0: ~BGSAttackDataForm() override)
// Virtual destructor adjuster thunk (-0x128) tail-calling sub_1403cbc60.
#include "types/TESActorBase.h"
#include "skd_derived.h"

extern "C" TESActorBase* sub_1403cb9f4(BGSAttackDataForm* rcx, char dl) {
    return (TESActorBase*)SKD_DERIVED(TESActorBase, rcx)->DeletingDtor(dl);
}
