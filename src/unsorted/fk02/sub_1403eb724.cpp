// name: TESRace::~TESRace`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~TESDescription() override)
// Adjustor thunk (-0x30) forwarding to sub_1403eb840
#include "types/TESRace.h"
#include "types/TESDescription.h"
struct TESRace;
extern "C" TESRace* TESRace_dtor_eb840(TESRace* a1, char a2);  // 1403eb840

extern "C" TESRace* sub_1403eb724(TESDescription* a1, char a2) {
    return TESRace_dtor_eb840((TESRace*)((char*)a1 - 0x30), a2);
}
