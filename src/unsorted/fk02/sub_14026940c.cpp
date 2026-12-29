// name: TESAmmo::~TESAmmo`adjustor{120}'  // src: COMMONLIB (vtable slot 0x0: ~TESIcon() override)
// sub_14026940c: adjustor thunk (-0x78) forwarding to sub_140269470
#include "types/TESAmmo.h"
#include "skd_derived.h"

extern "C" TESAmmo* sub_14026940c(TESIcon* subobject /* src: GUESS (high) */, int deleteFlags /* src: GUESS (high) */) {
    return (TESAmmo*)SKD_DERIVED(TESAmmo, subobject)->DeletingDtor(deleteFlags);
}
