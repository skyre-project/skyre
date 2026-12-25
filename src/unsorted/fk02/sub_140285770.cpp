// name: TESObjectDOOR::~TESObjectDOOR`adjustor{120}'  // src: COMMONLIB (vtable slot 0x0: ~BGSDestructibleObjectForm() override)
// sub_140285770: adjustor thunk (-0x78) to sub_140285820
#include "types/TESObjectDOOR.h"
#include "skd_derived.h"

extern "C" TESObjectDOOR* sub_140285770(BGSDestructibleObjectForm* a1, char a2) {
    return (TESObjectDOOR*)SKD_DERIVED(TESObjectDOOR, a1)->DeletingDtor(a2);
}
