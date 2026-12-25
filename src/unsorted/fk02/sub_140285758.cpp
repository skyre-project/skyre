// name: TESObjectDOOR::~TESObjectDOOR`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// Adjustor thunk (-0x30) forwarding to sub_140285820.
#include "types/TESObjectDOOR.h"
#include "skd_derived.h"

extern "C" TESObjectDOOR* sub_140285758(TESFullName* a1, char a2) {
    return (TESObjectDOOR*)SKD_DERIVED(TESObjectDOOR, a1)->DeletingDtor(a2);
}
