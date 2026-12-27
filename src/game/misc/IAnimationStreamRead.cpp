// IAnimationStreamRead: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IAnimationStreamRead.h
#include "types/IAnimationStreamRead.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141829830[];

// sub_1402fe2f0  name: IAnimationStreamRead::`scalar deleting destructor'  // src: LE_MAP (??_GIAnimationStreamRead@@UAEPAXI@Z, matched by vtable slot 0x0 of IAnimationStreamRead)
// IAnimationStreamRead scalar deleting destructor: set vptr, conditionally free (size 8), return this.
IAnimationStreamRead* IAnimationStreamRead::DeletingDtor(unsigned int flags) {
    SKD_FN(1402fe2f0);
    *(void**)this = IAnimationStreamRead_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}
