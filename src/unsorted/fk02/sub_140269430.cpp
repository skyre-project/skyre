// name: TESAmmo::~TESAmmo`adjustor{176}'  // src: COMMONLIB (vtable slot 0x0: ~TESWeightForm() override)
// Adjustor thunk (-0xB0) forwarding to sub_140269470.
#include "types/TESAmmo.h"
#include <stdint.h>
#include "skd_derived.h"

extern "C" TESAmmo* sub_140269430(TESWeightForm* a1, int a2) {
    return (TESAmmo*)SKD_DERIVED(TESAmmo, a1)->DeletingDtor(a2);
}
