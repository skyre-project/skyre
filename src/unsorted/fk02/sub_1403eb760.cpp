// name: TESRace::~TESRace`adjustor{136}'  // src: COMMONLIB (vtable slot 0x0: ~BGSAttackDataForm() override)
// sub_1403eb760: [thunk] adjustor{136} to sub_1403eb840
#include "types/TESRace.h"
#include "skd_derived.h"

extern "C" TESRace* sub_1403eb760(BGSAttackDataForm* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESRace*)SKD_DERIVED(TESRace, subobject)->DeletingDtor(deleteFlags);
}
