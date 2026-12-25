// name: TESObjectCONT::~TESObjectCONT`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~TESContainer() override)
// sub_140282324: this-adjustor thunk (-0x30) forwarding to sub_140282370
#include "types/TESObjectCONT.h"
#include "skd_derived.h"

extern "C" TESObjectCONT* sub_140282324(TESContainer* a1, char a2) {
    return (TESObjectCONT*)SKD_DERIVED(TESObjectCONT, a1)->DeletingDtor_140282370(a2);
}
