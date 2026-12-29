// name: TESRace::~TESRace`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~TESDescription() override)
// Adjustor thunk (-0x30) forwarding to sub_1403eb840
#include "types/TESRace.h"
#include "types/TESDescription.h"
struct TESRace;
extern "C" TESRace* TESRace_dtor_eb840(TESRace* self, char deleteFlags);  // 1403eb840

extern "C" TESRace* sub_1403eb724(TESDescription* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return TESRace_dtor_eb840((TESRace*)((char*)subobject - 0x30), deleteFlags);
}
