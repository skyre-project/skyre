// name: TESObjectARMO::~TESObjectARMO`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~TESRaceForm() override)
// sub_14027ef24: this-adjustor thunk (-0x40) to sub_14027ef80
#include "types/TESObjectARMO.h"
#include "skd_derived.h"

extern "C" TESObjectARMO* sub_14027ef24(TESRaceForm* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectARMO*)SKD_DERIVED(TESObjectARMO, subobject)->DeletingDtor(deleteFlags);
}
