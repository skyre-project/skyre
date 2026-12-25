// name: TESActorBase::~TESActorBase`adjustor{176}'  // src: COMMONLIB (vtable slot 0x0: ~TESAIForm() override)
// sub_1403cba30: adjustor thunk (-0xB0) to deleting destructor sub_1403cbc60
#include "types/TESActorBase.h"
#include "skd_derived.h"

extern "C" TESActorBase* sub_1403cba30(TESAIForm* rcx, char dl) {
    return (TESActorBase*)SKD_DERIVED(TESActorBase, rcx)->DeletingDtor(dl);
}
