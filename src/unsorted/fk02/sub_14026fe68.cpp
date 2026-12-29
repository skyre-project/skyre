// name: TESFurniture::~TESFurniture`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// Adjustor thunk (-0x30) to sub_14026feb0
#include "types/TESFurniture.h"
#include "skd_derived.h"

extern "C" TESFurniture* sub_14026fe68(TESFullName* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESFurniture*)SKD_DERIVED(TESFurniture, subobject)->DeletingDtor(deleteFlags);
}
