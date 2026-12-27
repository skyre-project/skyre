// Reset3DMobIterator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Reset3DMobIterator.h
#include "types/Reset3DMobIterator.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141840228[];

// sub_1403b0760  name: Reset3DMobIterator::`scalar deleting destructor'  // src: LE_MAP (??_GReset3DMobIterator@@UAEPAXI@Z, matched by vtable slot 0x0 of Reset3DMobIterator)
// MobIterOperator scalar deleting dtor: set vptr, optionally sized-delete (0x20), return this.
Reset3DMobIterator* Reset3DMobIterator::DeletingDtor(unsigned int flags) {
    SKD_FN(1403b0760);
    *(void**)this = MobIterOperator_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}
