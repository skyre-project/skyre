// name: TESObjectTREE::~TESObjectTREE`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~TESModel() override)
// sub_140288504: adjustor thunk (-0x30) to sub_140288530
#include "types/TESObjectTREE.h"
#include "skd_derived.h"

extern "C" TESObjectTREE* sub_140288504(TESModel* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectTREE*)SKD_DERIVED(TESObjectTREE, subobject)->DeletingDtor(deleteFlags);
}
