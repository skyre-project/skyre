// name: TESObjectDOOR::~TESObjectDOOR`adjustor{136}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BGSOpenCloseForm())
// sub_14028577c: adjustor thunk (-0x88) forwarding to sub_140285820
#include "types/TESObjectDOOR.h"
#include "skd_derived.h"

extern "C" TESObjectDOOR* sub_14028577c(BGSOpenCloseForm* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectDOOR*)SKD_DERIVED(TESObjectDOOR, subobject)->DeletingDtor(deleteFlags);
}
