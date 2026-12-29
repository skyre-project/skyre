// name: TESObjectREFR::~TESObjectREFR`adjustor{56}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationGraphManagerHolder())
// sub_1402f8c00: adjust this-pointer by -0x38 and tail-call sub_1402f90e0
#include "types/TESObjectREFR.h"
#include "skd_derived.h"

extern "C" TESObjectREFR* sub_1402f8c00(IAnimationGraphManagerHolder* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectREFR*)SKD_DERIVED(TESObjectREFR, subobject)->DeletingDtor(deleteFlags);
}
