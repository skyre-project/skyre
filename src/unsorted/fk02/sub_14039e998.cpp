// name: BGSRagdoll::~BGSRagdoll`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~TESModel() override)
// Adjustor thunk (-0x20) to sub_14039e9b0
#include "types/BGSRagdoll.h"
#include "skd_derived.h"

extern "C" BGSRagdoll* sub_14039e998(TESModel* a1, int a2) {
    return (BGSRagdoll*)SKD_DERIVED(BGSRagdoll, a1)->DeletingDtor(a2);
}
