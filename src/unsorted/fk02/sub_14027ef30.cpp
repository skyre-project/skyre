// name: TESObjectARMO::~TESObjectARMO`adjustor{80}'  // src: COMMONLIB (vtable slot 0x0: ~TESEnchantableForm() override)
// Adjustor thunk to sub_14027ef80 (this - 0x50).
#include "types/TESObjectARMO.h"
#include "skd_derived.h"

extern "C" TESObjectARMO* sub_14027ef30(TESEnchantableForm* a1, char a2) {
    return (TESObjectARMO*)SKD_DERIVED(TESObjectARMO, a1)->DeletingDtor(a2);
}
