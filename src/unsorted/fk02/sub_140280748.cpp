// name: TESObjectBOOK::~TESObjectBOOK`adjustor{224}'  // src: COMMONLIB (vtable slot 0x0: ~BGSPickupPutdownSounds() override)
// sub_140280748: adjustor thunk (-0xe0) forwarding to sub_140280760
#include "types/TESObjectBOOK.h"
#include "skd_derived.h"

extern "C" TESObjectBOOK* sub_140280748(BGSPickupPutdownSounds* a1, char a2) {
    return (TESObjectBOOK*)SKD_DERIVED(TESObjectBOOK, a1)->DeletingDtor(a2);
}
