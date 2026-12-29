// name: TESObjectLIGH::~TESObjectLIGH`adjustor{176}'  // src: COMMONLIB (vtable slot 0x0: ~TESValueForm() override)
// sub_140275960: adjustor thunk (-0xB0) to sub_140275990
#include "types/TESObjectLIGH.h"
#include "skd_derived.h"

extern "C" TESObjectLIGH* sub_140275960(TESValueForm* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectLIGH*)SKD_DERIVED(TESObjectLIGH, subobject)->DeletingDtor(deleteFlags);
}
