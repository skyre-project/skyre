// name: TESObjectCELL::~TESObjectCELL`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// Adjustor thunk (-0x20) to sub_1402d39c0
#include "types/TESObjectCELL.h"
#include "skd_derived.h"

extern "C" TESObjectCELL* sub_1402d3410(TESFullName* a1, char a2) {
    return (TESObjectCELL*)SKD_DERIVED(TESObjectCELL, a1)->DeletingDtor(a2);
}
