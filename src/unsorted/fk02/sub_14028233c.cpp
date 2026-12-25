// name: TESObjectCONT::~TESObjectCONT`adjustor{88}'  // src: COMMONLIB (vtable slot 0x0: ~TESModelTextureSwap() override)
// Adjustor thunk (-0x58) to sub_140282370
#include "types/TESObjectCONT.h"
#include "skd_derived.h"

extern "C" TESObjectCONT* sub_14028233c(TESModelTextureSwap* a1, char a2) {
    return (TESObjectCONT*)SKD_DERIVED(TESObjectCONT, a1)->DeletingDtor_140282370(a2);
}
