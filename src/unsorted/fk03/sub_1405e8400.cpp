// name: `anonymous namespace'::NonDialogSubCategory::GetCategoryVolume  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of BSISoundCategory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1405e8400: query float value from singleton DAT_1432119f0 via vfunc +0x10, or 0.0f if null
#include "types/BSISoundCategory.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1432119f0;

extern "C" float sub_1405e8400() {
    BSISoundCategory* p = (BSISoundCategory*)NonDialogSubCategory_pNonDialogVoiceCategory;
    if (p) {
        return p->GetCategoryVolume();
    }
    return 0.0f;
}
