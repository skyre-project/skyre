// name: TESObjectWEAP::~TESObjectWEAP`adjustor{136}'  // src: COMMONLIB (vtable slot 0x0: ~TESEnchantableForm() override)
// sub_14028e49c: adjustor thunk (-0x88) to deleting destructor sub_14028e500
#include "types/TESObjectWEAP.h"
#include "skd_derived.h"

extern "C" TESObjectWEAP* sub_14028e49c(TESEnchantableForm* p, char flags) {
    return (TESObjectWEAP*)SKD_DERIVED(TESObjectWEAP, p)->DeletingDtor(flags);
}
