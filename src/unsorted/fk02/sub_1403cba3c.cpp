// name: TESActorBase::~TESActorBase`adjustor{216}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// sub_1403cba3c: adjustor thunk (-0xd8) to sub_1403cbc60
#include "types/TESActorBase.h"
#include "skd_derived.h"

extern "C" TESActorBase* sub_1403cba3c(TESFullName* rcx, char dl) {
    return (TESActorBase*)SKD_DERIVED(TESActorBase, rcx)->DeletingDtor(dl);
}
