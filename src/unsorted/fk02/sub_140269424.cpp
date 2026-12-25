// name: TESAmmo::~TESAmmo`adjustor{160}'  // src: COMMONLIB (vtable slot 0x0: ~TESValueForm() override)
// sub_140269424: adjustor thunk (-0xA0) to sub_140269470
#include "types/TESAmmo.h"
#include "skd_derived.h"

extern "C" TESAmmo* sub_140269424(TESValueForm* a1, int a2) {
    return (TESAmmo*)SKD_DERIVED(TESAmmo, a1)->DeletingDtor(a2);
}
