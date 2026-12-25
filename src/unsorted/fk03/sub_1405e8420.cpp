// name: `anonymous namespace'::NonDialogSubCategory::GetCategoryFrequency  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of BSISoundCategory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Queries float value from singleton DAT_1432119f0 via vfunc +0x20, defaulting to 1.0f.
#include "types/BSISoundCategory.h"
#include "global_names.h"  // global names
extern "C" void* DAT_1432119f0;

extern "C" float sub_1405e8420() {
    BSISoundCategory* p = (BSISoundCategory*)NonDialogSubCategory_pNonDialogVoiceCategory;
    if (p)
        return p->GetCategoryFrequency();
    return 1.0f;
}
