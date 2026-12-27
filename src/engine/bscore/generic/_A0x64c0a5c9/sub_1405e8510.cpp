// name: `anonymous namespace'::NonDialogSubCategory::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSISoundCategory; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// BSISoundCategory scalar deleting destructor (sub_1405e8510)
#include "types/_A0x64c0a5c9__NonDialogSubCategory.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141834dc8[];
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c

extern "C" _A0x64c0a5c9__NonDialogSubCategory* sub_1405e8510(_A0x64c0a5c9__NonDialogSubCategory* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    // Reset the vtable pointer to the BSISoundCategory vtable before any free.
    *((void**)self) = BSISoundCategory_vftable;
    // Bit 0 of flags requests freeing the object (deleting-destructor behaviour).
    if ((flags & 1) != 0)
        operator_delete_sized((void**)self, 0x10);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}
