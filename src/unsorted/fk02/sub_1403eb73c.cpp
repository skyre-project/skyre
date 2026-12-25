// name: TESRace::~TESRace`adjustor{80}'  // src: COMMONLIB (vtable slot 0x0: ~BGSSkinForm() override)
// sub_1403eb73c: this-adjustor thunk (-0x50) to sub_1403eb840
#include "types/TESRace.h"
#include "types/BGSSkinForm.h"
struct TESRace;
extern "C" TESRace* TESRace_dtor_eb840(TESRace* a1, char a2);  // 1403eb840

extern "C" TESRace* sub_1403eb73c(BGSSkinForm* a1, char a2) {
    return TESRace_dtor_eb840((TESRace*)((char*)a1 - 0x50), a2);
}
