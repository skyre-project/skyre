// name: TESObjectARMO::~TESObjectARMO`adjustor{496}'  // src: COMMONLIB (vtable slot 0x0: ~TESDescription() override)
// Adjustor thunk (-0x1F0) forwarding to sub_14027ef80
#include "types/TESObjectARMO.h"
#include "skd_derived.h"

extern "C" TESObjectARMO* sub_14027ef0c(TESDescription* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectARMO*)SKD_DERIVED(TESObjectARMO, subobject)->DeletingDtor(deleteFlags);
}
