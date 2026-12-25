// name: TESObjectACTI::~TESObjectACTI`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// sub_14027ac8c: adjustor{0x30} thunk to sub_14027ad00
#include "types/TESObjectACTI.h"
#include "skd_derived.h"

extern "C" TESObjectACTI* sub_14027ac8c(TESFullName* a1, char a2) {
    return (TESObjectACTI*)SKD_DERIVED(TESObjectACTI, a1)->DeletingDtor(a2);
}
