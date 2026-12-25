// name: TESActorBase::~TESActorBase`adjustor{136}'  // src: COMMONLIB (vtable slot 0x0: ~TESContainer() override)
// Adjustor thunk (-0x88) to sub_1403cbc60
#include "types/TESActorBase.h"
#include "skd_derived.h"

extern "C" TESActorBase* sub_1403cba18(TESContainer* a1, char a2) {
    return (TESActorBase*)SKD_DERIVED(TESActorBase, a1)->DeletingDtor(a2);
}
