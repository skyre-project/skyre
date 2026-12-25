// name: TESRace::~TESRace`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// Adjustor thunk (-0x20) to sub_1403eb840
#include "types/TESRace.h"
#include "skd_derived.h"

extern "C" TESRace* sub_1403eb718(TESFullName* a1, char a2) {
    return (TESRace*)SKD_DERIVED(TESRace, a1)->DeletingDtor(a2);
}
