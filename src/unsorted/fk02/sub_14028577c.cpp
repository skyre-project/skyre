// name: TESObjectDOOR::~TESObjectDOOR`adjustor{136}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BGSOpenCloseForm())
// sub_14028577c: adjustor thunk (-0x88) forwarding to sub_140285820
#include "types/TESObjectDOOR.h"
#include "skd_derived.h"

extern "C" TESObjectDOOR* sub_14028577c(BGSOpenCloseForm* a1, char a2) {
    return (TESObjectDOOR*)SKD_DERIVED(TESObjectDOOR, a1)->DeletingDtor(a2);
}
