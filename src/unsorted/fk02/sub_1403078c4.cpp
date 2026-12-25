// name: TESWaterForm::~TESWaterForm`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// Adjustor thunk (-0x20) to sub_1403078e0.
#include "types/TESWaterForm.h"
#include "skd_derived.h"

extern "C" TESWaterForm* sub_1403078c4(TESFullName* a1, char a2) {
    return (TESWaterForm*)SKD_DERIVED(TESWaterForm, a1)->DeletingDtor(a2);
}
