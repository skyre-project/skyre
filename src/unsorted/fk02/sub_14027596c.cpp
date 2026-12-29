// name: TESObjectLIGH::~TESObjectLIGH`adjustor{192}'  // src: COMMONLIB (vtable slot 0x0: ~BGSDestructibleObjectForm() override)
// Adjustor thunk (-0xC0) to sub_140275990
#include "types/TESObjectLIGH.h"
#include "skd_derived.h"

extern "C" TESObjectLIGH* sub_14027596c(BGSDestructibleObjectForm* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectLIGH*)(SKD_DERIVED(TESObjectLIGH, subobject)->DeletingDtor(deleteFlags));
}
