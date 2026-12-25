// name: `anonymous namespace'::NonDialogSubCategory::CategoryMute  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of BSISoundCategory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1405e8460: null-checked vfunc +0x50 query on global singleton DAT_1432119f0
#include "types/BSISoundCategory.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1432119f0;

extern "C" bool sub_1405e8460() {
    BSISoundCategory* obj = (BSISoundCategory*)NonDialogSubCategory_pNonDialogVoiceCategory;
    if (obj) {
        return obj->CategoryMute();
    }
    return false;
}
