// name: TESRace::~TESRace`adjustor{112}'  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// Adjustor thunk to sub_1403eb840 (-0x70)
#include "types/TESRace.h"
#include "types/BGSKeywordForm.h"
struct TESRace;
extern "C" TESRace* TESRace_dtor_eb840(TESRace* self, char deleteFlags);  // 1403eb840

extern "C" TESRace* sub_1403eb754(BGSKeywordForm* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return TESRace_dtor_eb840((TESRace*)((char*)subobject - 0x70), deleteFlags);
}
