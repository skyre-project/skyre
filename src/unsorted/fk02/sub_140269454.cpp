// name: TESAmmo::~TESAmmo`adjustor{232}'  // src: COMMONLIB (vtable slot 0x0: ~TESDescription() override)
// sub_140269454: adjustor thunk (-0xE8) to sub_140269470
#include "types/TESAmmo.h"
#include "skd_derived.h"

extern "C" TESAmmo* sub_140269454(TESDescription* subobject /* src: GUESS (high) */, int deleteFlags /* src: GUESS (high) */) {
    return (TESAmmo*)SKD_DERIVED(TESAmmo, subobject)->DeletingDtor(deleteFlags);
}
