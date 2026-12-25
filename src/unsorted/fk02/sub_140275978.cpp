// name: TESObjectLIGH::~TESObjectLIGH`adjustor{208}'  // src: COMMONLIB (vtable slot 0x0: ~BGSEquipType() override)
// sub_140275978: adjustor thunk (-0xD0) to sub_140275990
#include "types/TESObjectLIGH.h"
#include "skd_derived.h"

extern "C" TESObjectLIGH* sub_140275978(BGSEquipType* a1, char a2) {
    return (TESObjectLIGH*)SKD_DERIVED(TESObjectLIGH, a1)->DeletingDtor(a2);
}
