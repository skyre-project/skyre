// name: TESKey::~TESKey`adjustor{120}'  // src: COMMONLIB (vtable slot 0x0: ~TESIcon() override)
// sub_140270efc: adjustor thunk (-0x78) to sub_140270f50
#include "types/TESKey.h"
#include "skd_derived.h"

extern "C" TESKey* sub_140270efc(TESIcon* self, char flag) {
    return (TESKey*)SKD_DERIVED(TESKey, self)->DeletingDtor(flag);
}
