// name: TESRace::~TESRace`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~TESSpellList() override)
// Adjustor thunk (-0x40) to scalar deleting destructor sub_1403eb840.
#include "types/TESRace.h"
#include "skd_derived.h"

extern "C" TESRace* sub_1403eb730(TESSpellList* a1, char a2) {
    return (TESRace*)SKD_DERIVED(TESRace, a1)->DeletingDtor(a2);
}
