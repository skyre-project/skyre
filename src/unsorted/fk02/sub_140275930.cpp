// name: TESObjectLIGH::~TESObjectLIGH`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~TESModelTextureSwap() override)
// Adjustor thunk (-0x40) to sub_140275990.
#include "types/TESObjectLIGH.h"
#include "skd_derived.h"

extern "C" TESObjectLIGH* sub_140275930(TESModelTextureSwap* a1, char a2) {
    return (TESObjectLIGH*)SKD_DERIVED(TESObjectLIGH, a1)->DeletingDtor(a2);
}
