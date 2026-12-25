// name: TESEyes::~TESEyes`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// sub_1403b3294: adjuster thunk (-0x20) forwarding to sub_1403b32b0
#include "types/TESEyes.h"
#include "skd_derived.h"

extern "C" TESEyes* sub_1403b3294(TESFullName* a1, char a2) {
    return (TESEyes*)SKD_DERIVED(TESEyes, a1)->DeletingDtor(a2);
}
