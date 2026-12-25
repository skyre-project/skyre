// name: TESFurniture::~TESFurniture`adjustor{136}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BGSOpenCloseForm())
// this-adjusting thunk (-0x88) to sub_14026feb0
#include "types/TESFurniture.h"
#include "skd_derived.h"

extern "C" TESFurniture* sub_14026fe8c(BGSOpenCloseForm* a1, char a2) {
    return (TESFurniture*)SKD_DERIVED(TESFurniture, a1)->DeletingDtor(a2);
}
