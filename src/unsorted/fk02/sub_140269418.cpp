// name: TESAmmo::~TESAmmo`adjustor{136}'  // src: COMMONLIB (vtable slot 0x0: ~BGSMessageIcon() override)
// sub_140269418: adjustor thunk (-0x88) to sub_140269470
#include "types/TESAmmo.h"
#include "skd_derived.h"

extern "C" TESAmmo* sub_140269418(BGSMessageIcon* subobject /* src: GUESS (high) */, int deleteFlags /* src: GUESS (high) */) {
    return (TESAmmo*)SKD_DERIVED(TESAmmo, subobject)->DeletingDtor(deleteFlags);
}
