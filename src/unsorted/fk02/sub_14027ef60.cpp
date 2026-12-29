// name: TESObjectARMO::~TESObjectARMO`adjustor{152}'  // src: COMMONLIB (vtable slot 0x0: ~BGSPickupPutdownSounds() override)
// sub_14027ef60: this-adjusting thunk (-0x98) to sub_14027ef80
#include "types/TESObjectARMO.h"
#include "skd_derived.h"

extern "C" TESObjectARMO* sub_14027ef60(BGSPickupPutdownSounds* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectARMO*)SKD_DERIVED(TESObjectARMO, subobject)->DeletingDtor(deleteFlags);
}
