// name: TESFurniture::~TESFurniture`adjustor{120}'  // src: COMMONLIB (vtable slot 0x0: ~BGSDestructibleObjectForm() override)
// Adjustor thunk (-0x78) to sub_14026feb0
#include "types/TESFurniture.h"
#include "skd_derived.h"

extern "C" TESFurniture* sub_14026fe80(BGSDestructibleObjectForm* a1, char a2) {
    return (TESFurniture*)SKD_DERIVED(TESFurniture, a1)->DeletingDtor(a2);
}
