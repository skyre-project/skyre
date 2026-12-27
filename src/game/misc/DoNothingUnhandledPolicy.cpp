// DoNothingUnhandledPolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DoNothingUnhandledPolicy.h
#include "types/DoNothingUnhandledPolicy.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141937b08[];

// sub_1407c82c0  name: DoNothingUnhandledPolicy<BSFixedStringCI>::`scalar deleting destructor'  // src: LE_MAP (??_G?$DoNothingUnhandledPolicy@VBSFixedStringCI@@@@MAEPAXI@Z, matched by vtable slot 0x0 of ?$DoNothingUnhandledPolicy@VBSFixedStringCI@@)
DoNothingUnhandledPolicy* DoNothingUnhandledPolicy::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1407c82c0);
    // Store the vtable pointer first; bit 0 of flags requests freeing the 8-byte object.
    *((void**)this) = DoNothingUnhandledPolicy_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}
