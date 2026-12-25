// name: `anonymous namespace'::NonDialogSubCategory::CategoryPaused  // src: LE_MAP (by vtable slot, confidence: high: slot 0x8 of BSISoundCategory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Null-checked virtual call (+0x40) on singleton DAT_1432119f0, returning false if null.
#include "types/BSISoundCategory.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1432119f0;

extern "C" bool sub_1405e8440() {
    BSISoundCategory* p = (BSISoundCategory*)NonDialogSubCategory_pNonDialogVoiceCategory;
    if (p)
        return p->CategoryPaused();
    return false;
}
