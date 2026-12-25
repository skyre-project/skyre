// name: TESObjectARMO::~TESObjectARMO`adjustor{432}'  // src: COMMONLIB (vtable slot 0x0: ~BGSBipedObjectForm() override)
// This-adjustor thunk (-0x1B0) to sub_14027ef80.
#include "types/TESObjectARMO.h"
#include "skd_derived.h"

extern "C" TESObjectARMO* sub_14027eee8(BGSBipedObjectForm* a1, char a2) {
    return (TESObjectARMO*)SKD_DERIVED(TESObjectARMO, a1)->DeletingDtor(a2);
}
