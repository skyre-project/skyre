// name: TESAmmo::~TESAmmo`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// sub_1402693f4: adjustor thunk (-0x30) to sub_140269470
#include "types/TESAmmo.h"
#include "skd_derived.h"

extern "C" TESAmmo* sub_1402693f4(TESFullName* a1, int a2) {
    return (TESAmmo*)SKD_DERIVED(TESAmmo, a1)->DeletingDtor(a2);
}
