// name: TESObjectLIGH::~TESObjectLIGH`adjustor{120}'  // src: COMMONLIB (vtable slot 0x0: ~TESIcon() override)
// Adjustor thunk (-0x78) to sub_140275990
#include "types/TESObjectLIGH.h"
#include "skd_derived.h"

extern "C" TESObjectLIGH* sub_14027593c(TESIcon* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectLIGH*)SKD_DERIVED(TESObjectLIGH, subobject)->DeletingDtor(deleteFlags);
}
