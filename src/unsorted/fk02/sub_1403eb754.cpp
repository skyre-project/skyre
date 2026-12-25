// name: TESRace::~TESRace`adjustor{112}'  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// Adjustor thunk to sub_1403eb840 (-0x70)
#include "types/TESRace.h"
#include "types/BGSKeywordForm.h"
struct TESRace;
extern "C" TESRace* TESRace_dtor_eb840(TESRace* a1, char a2);  // 1403eb840

extern "C" TESRace* sub_1403eb754(BGSKeywordForm* a1, char a2) {
    return TESRace_dtor_eb840((TESRace*)((char*)a1 - 0x70), a2);
}
