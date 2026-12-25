// name: BGSHazard::~BGSHazard`adjustor{112}'  // src: COMMONLIB (vtable slot 0x0: ~TESImageSpaceModifiableForm() override)
// Adjuster thunk to sub_140262730 (subtracts 0x70 from this pointer)
#include "types/BGSHazard.h"
#include "skd_derived.h"

extern "C" BGSHazard* sub_140262718(TESImageSpaceModifiableForm* p, char flag) {
    return (BGSHazard*)SKD_DERIVED(BGSHazard, p)->DeletingDtor(flag);
}
