// IMovementParameters: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementParameters.h
#include "types/IMovementParameters.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418cc4d8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1404726a0  name: IMovementParameters::`scalar deleting destructor'  // src: LE_MAP (??_GIMovementParameters@@UAEPAXI@Z, matched by vtable slot 0x0 of IMovementParameters)
// IMovementParameters scalar deleting destructor: set vptr, optionally free (size 0x10), return this.
IMovementParameters* IMovementParameters::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404726a0);
    *((void**)this) = IMovementParameters_vftable;
    if ((flags & 1) != 0)  // bit 0: free the object after destruction
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
