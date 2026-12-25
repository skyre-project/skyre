// name: TESSoulGem::~TESSoulGem`adjustor{152}'  // src: COMMONLIB (vtable slot 0x0: ~TESWeightForm() override)
// sub_14028f1a4: adjustor thunk (-0x98) to sub_14028f1e0
#include "types/TESSoulGem.h"
#include "skd_derived.h"

extern "C" TESSoulGem* sub_14028f1a4(TESWeightForm* a1, char a2) {
    return (TESSoulGem*)SKD_DERIVED(TESSoulGem, a1)->DeletingDtor(a2);
}
