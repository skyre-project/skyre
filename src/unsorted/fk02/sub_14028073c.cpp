// name: TESObjectBOOK::~TESObjectBOOK`adjustor{200}'  // src: COMMONLIB (vtable slot 0x0: ~BGSMessageIcon() override)
// sub_14028073c: adjustor thunk (-0xC8) to sub_140280760
#include "types/TESObjectBOOK.h"
#include "skd_derived.h"

extern "C" TESObjectBOOK* sub_14028073c(BGSMessageIcon* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectBOOK*)SKD_DERIVED(TESObjectBOOK, subobject)->DeletingDtor(deleteFlags);
}
