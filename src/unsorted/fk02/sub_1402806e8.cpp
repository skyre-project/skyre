// name: TESObjectBOOK::~TESObjectBOOK`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// sub_1402806e8: this-adjustor thunk (-0x30) to sub_140280760
#include "types/TESObjectBOOK.h"
#include "skd_derived.h"

extern "C" TESObjectBOOK* sub_1402806e8(TESFullName* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectBOOK*)SKD_DERIVED(TESObjectBOOK, subobject)->DeletingDtor(deleteFlags);
}
