// name: TESObjectCONT::~TESObjectCONT`adjustor{72}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// Adjustor thunk (-0x48) to scalar deleting destructor sub_140282370.
#include "types/TESObjectCONT.h"
#include "skd_derived.h"

extern "C" TESObjectCONT* sub_140282330(TESFullName* a1, char a2) {
    return (TESObjectCONT*)SKD_DERIVED(TESObjectCONT, a1)->DeletingDtor_140282370(a2);
}
