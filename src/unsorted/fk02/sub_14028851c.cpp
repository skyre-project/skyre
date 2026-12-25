// name: TESObjectTREE::~TESObjectTREE`adjustor{104}'  // src: COMMONLIB (vtable slot 0x0: ~TESProduceForm() override)
// Adjustor thunk to sub_140288530 (offset -0x68)
#include "types/TESObjectTREE.h"
#include "skd_derived.h"

extern "C" TESObjectTREE* sub_14028851c(TESProduceForm* a1, char a2) {
    return (TESObjectTREE*)SKD_DERIVED(TESObjectTREE, a1)->DeletingDtor(a2);
}
