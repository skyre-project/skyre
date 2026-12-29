// name: TESWaterForm::~TESWaterForm`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~TESAttackDamageForm() override)
// sub_1403078d0: [thunk] adjustor{-0x30} to sub_1403078e0
#include "types/TESWaterForm.h"
#include "skd_derived.h"

extern "C" TESWaterForm* sub_1403078d0(TESAttackDamageForm* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESWaterForm*)SKD_DERIVED(TESWaterForm, subobject)->DeletingDtor(deleteFlags);
}
