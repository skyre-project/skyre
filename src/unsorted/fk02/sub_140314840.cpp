// name: TESWorldSpace::~TESWorldSpace`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// sub_140314840: adjustor thunk (-0x20) to sub_140314930
#include "types/TESWorldSpace.h"
#include "skd_derived.h"

extern "C" TESWorldSpace* sub_140314840(TESFullName* a1, char a2) {
    return (TESWorldSpace*)SKD_DERIVED(TESWorldSpace, a1)->DeletingDtor(a2);
}
