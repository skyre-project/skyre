// name: TESKey::~TESKey`adjustor{152}'  // src: COMMONLIB (vtable slot 0x0: ~TESWeightForm() override)
// Adjustor thunk (-0x98) to sub_140270f50.
#include "types/TESKey.h"
#include "skd_derived.h"

extern "C" TESKey* sub_140270f14(TESWeightForm* self, char flag) {
    return (TESKey*)SKD_DERIVED(TESKey, self)->DeletingDtor(flag);
}
