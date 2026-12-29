// name: TESRace::~TESRace`adjustor{80}'  // src: COMMONLIB (vtable slot 0x0: ~BGSSkinForm() override)
// sub_1403eb73c: this-adjustor thunk (-0x50) to sub_1403eb840
#include "types/TESRace.h"
#include "types/BGSSkinForm.h"
struct TESRace;
extern "C" TESRace* TESRace_dtor_eb840(TESRace* self, char deleteFlags);  // 1403eb840

extern "C" TESRace* sub_1403eb73c(BGSSkinForm* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return TESRace_dtor_eb840((TESRace*)((char*)subobject - 0x50), deleteFlags);
}
