// name: TESObjectARMO::~TESObjectARMO`adjustor{432}'  // src: COMMONLIB (vtable slot 0x0: ~BGSBipedObjectForm() override)
// This-adjustor thunk (-0x1B0) to sub_14027ef80.
#include "types/TESObjectARMO.h"
#include "skd_derived.h"

extern "C" TESObjectARMO* sub_14027eee8(BGSBipedObjectForm* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectARMO*)SKD_DERIVED(TESObjectARMO, subobject)->DeletingDtor(deleteFlags);
}
