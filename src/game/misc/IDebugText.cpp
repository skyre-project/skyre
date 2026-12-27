// IDebugText: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IDebugText.h
#include "types/IDebugText.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141a9bd88[];

// sub_14117a0a0  name: IDebugText::`scalar deleting destructor'  // src: LE_MAP (??_GIDebugText@@UAEPAXI@Z, matched by vtable slot 0x0 of IDebugText)
// IDebugText scalar deleting dtor: set vptr, conditionally free (size 8), return this
IDebugText* IDebugText::DeletingDtor(unsigned int flags) {
    SKD_FN(14117a0a0);
    *(void**)this = IDebugText_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}
