// name: BGSRagdoll::~BGSRagdoll`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~TESModel() override)
// locals: src: GUESS (confidence: high) (named from their use)
// Adjustor thunk (-0x20) to sub_14039e9b0
#include "types/BGSRagdoll.h"
#include "skd_derived.h"

extern "C" BGSRagdoll* sub_14039e998(TESModel* object /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */) {
    return (BGSRagdoll*)SKD_DERIVED(BGSRagdoll, object)->DeletingDtor(flags);
}
