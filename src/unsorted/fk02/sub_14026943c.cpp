// name: TESAmmo::~TESAmmo`adjustor{192}'  // src: COMMONLIB (vtable slot 0x0: ~BGSDestructibleObjectForm() override)
// sub_14026943c: adjustor thunk (-0xC0) to sub_140269470
#include "types/TESAmmo.h"
#include "skd_derived.h"

extern "C" TESAmmo* sub_14026943c(BGSDestructibleObjectForm* subobject /* src: GUESS (high) */, int deleteFlags /* src: GUESS (high) */) {
    return (TESAmmo*)SKD_DERIVED(TESAmmo, subobject)->DeletingDtor(deleteFlags);
}
