// name: TESObjectACTI::~TESObjectACTI`adjustor{120}'  // src: COMMONLIB (vtable slot 0x0: ~BGSDestructibleObjectForm() override)
// sub_14027aca4: adjustor thunk (-0x78) to sub_14027ad00
#include "types/TESObjectACTI.h"
#include "skd_derived.h"

extern "C" TESObjectACTI* sub_14027aca4(BGSDestructibleObjectForm* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectACTI*)(SKD_DERIVED(TESObjectACTI, subobject)->DeletingDtor(deleteFlags));
}
