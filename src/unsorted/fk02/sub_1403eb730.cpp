// name: TESRace::~TESRace`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~TESSpellList() override)
// Adjustor thunk (-0x40) to scalar deleting destructor sub_1403eb840.
#include "types/TESRace.h"
#include "skd_derived.h"

extern "C" TESRace* sub_1403eb730(TESSpellList* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESRace*)SKD_DERIVED(TESRace, subobject)->DeletingDtor(deleteFlags);
}
