// name: TESAmmo::~TESAmmo`adjustor{208}'  // src: COMMONLIB (vtable slot 0x0: ~BGSPickupPutdownSounds() override)
// sub_140269448: adjustor thunk (-0xD0) to sub_140269470
#include "types/TESAmmo.h"
#include "skd_derived.h"

extern "C" TESAmmo* sub_140269448(BGSPickupPutdownSounds* a1, int a2) {
    return (TESAmmo*)SKD_DERIVED(TESAmmo, a1)->DeletingDtor(a2);
}
