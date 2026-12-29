// name: TESObjectARMO::~TESObjectARMO`adjustor{104}'  // src: COMMONLIB (vtable slot 0x0: ~TESValueForm() override)
// Adjustor thunk to sub_14027ef80 (-0x68)
#include "types/TESObjectARMO.h"
#include "skd_derived.h"

extern "C" TESObjectARMO* sub_14027ef3c(TESValueForm* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectARMO*)SKD_DERIVED(TESObjectARMO, subobject)->DeletingDtor(deleteFlags);
}
