// BSISoundDescriptor__BSIPlaybackCharacteristics: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSISoundDescriptor__BSIPlaybackCharacteristics.h
#include "types/BSISoundDescriptor__BSIPlaybackCharacteristics.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141835c30[];

// sub_14032c990  name: BSISoundDescriptor::BSIPlaybackCharacteristics::`scalar deleting destructor'  // src: LE_MAP (??_GBSIPlaybackCharacteristics@BSISoundDescriptor@@UAEPAXI@Z, matched by vtable slot 0x0 of BSISoundDescriptor::BSIPlaybackCharacteristics)
// BSIPlaybackCharacteristics scalar deleting dtor: set vptr, optionally free (size 8), return this
BSISoundDescriptor__BSIPlaybackCharacteristics* BSISoundDescriptor__BSIPlaybackCharacteristics::Destruct_14032c990(char flag) {
    SKD_FN(14032c990);
    *(void**)this = BSISoundDescriptor_BSIPlaybackCharacteristics_vftable;
    if ((flag & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}
