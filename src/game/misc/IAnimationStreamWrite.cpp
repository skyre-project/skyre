// IAnimationStreamWrite: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IAnimationStreamWrite.h
#include "types/IAnimationStreamWrite.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418298a8[];

// sub_1402fe320  name: IAnimationStreamWrite::`scalar deleting destructor'  // src: LE_MAP (??_GIAnimationStreamWrite@@UAEPAXI@Z, matched by vtable slot 0x0 of IAnimationStreamWrite)
IAnimationStreamWrite* IAnimationStreamWrite::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402fe320);
    (*(void**)this) = IAnimationStreamWrite_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
