// name: TESActorBase::~TESActorBase`adjustor{256}'  // src: COMMONLIB (vtable slot 0x0: ~BGSSkinForm() override)
// Adjustor thunk (-0x100) to sub_1403cbc60
#include "types/TESActorBase.h"
#include "skd_derived.h"

extern "C" TESActorBase* sub_1403cb9dc(BGSSkinForm* rcx, char dl) {
    return (TESActorBase*)SKD_DERIVED(TESActorBase, rcx)->DeletingDtor(dl);
}
