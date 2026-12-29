// name: TESObjectLIGH::~TESObjectLIGH`adjustor{136}'  // src: COMMONLIB (vtable slot 0x0: ~BGSMessageIcon() override)
// sub_140275948: adjustor thunk (-0x88) to scalar deleting destructor sub_140275990
#include "types/TESObjectLIGH.h"
#include "skd_derived.h"

extern "C" TESObjectLIGH* sub_140275948(BGSMessageIcon* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectLIGH*)SKD_DERIVED(TESObjectLIGH, subobject)->DeletingDtor(deleteFlags);
}
