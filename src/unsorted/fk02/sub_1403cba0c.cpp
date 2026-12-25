// name: TESActorBase::~TESActorBase`adjustor{48}'  // src: COMMONLIB (slot 0x0 of BaseFormComponent: virtual ~BaseFormComponent(); class TESActorBase by the exe's RTTI, vtbl_14185e9e0+0x0)
// sub_1403cba0c: adjustor thunk (-0x30) to scalar deleting destructor sub_1403cbc60
#include "types/TESActorBase.h"
#include "skd_derived.h"

extern "C" TESActorBase* sub_1403cba0c(TESActorBaseData* rcx, char dl) {
    return (TESActorBase*)SKD_DERIVED(TESActorBase, rcx)->DeletingDtor(dl);
}
