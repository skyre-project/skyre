// IBSAnimNoteReceiver: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IBSAnimNoteReceiver.h
#include "types/IBSAnimNoteReceiver.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418033f0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140221550  name: IBSAnimNoteReceiver::`scalar deleting destructor'  // src: LE_MAP (??_GIBSAnimNoteReceiver@@UAEPAXI@Z, matched by vtable slot 0x0 of IBSAnimNoteReceiver)
IBSAnimNoteReceiver* IBSAnimNoteReceiver::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140221550);
    *(void**)this = IBSAnimNoteReceiver_vftable;
    // bit 0 requests freeing the 8-byte object after the vtable is reset
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}
