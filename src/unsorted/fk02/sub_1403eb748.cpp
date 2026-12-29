// name: TESRace::~TESRace`adjustor{96}'  // src: COMMONLIB (vtable slot 0x0: ~BGSBipedObjectForm() override)
// sub_1403eb748: adjustor thunk (-0x60) to sub_1403eb840
#include "types/TESRace.h"
#include "types/BGSBipedObjectForm.h"
struct TESRace;
extern "C" TESRace* TESRace_dtor_eb840(TESRace* self, char deleteFlags);  // 1403eb840

extern "C" TESRace* sub_1403eb748(BGSBipedObjectForm* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return TESRace_dtor_eb840((TESRace*)((char*)subobject - 0x60), deleteFlags);
}
