// name: TESActorBase::~TESActorBase`adjustor{240}'  // src: COMMONLIB (vtable slot 0x0: ~BGSDestructibleObjectForm() override)
// Adjustor thunk (-0xF0) to sub_1403cbc60.
#include "types/TESActorBase.h"
#include "skd_derived.h"

extern "C" TESActorBase* sub_1403cba54(BGSDestructibleObjectForm* rcx, char dl) {
    return (TESActorBase*)SKD_DERIVED(TESActorBase, rcx)->DeletingDtor(dl);
}
