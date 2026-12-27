// IMovementSetWarp: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementSetWarp.h
#include "types/IMovementSetWarp.h"
#include "global_names.h"  // global names
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141931da0[];

// sub_1407aa830  name: IMovementSetWarp::`scalar deleting destructor'  // src: LE_MAP (??_GIMovementSetWarp@@UAEPAXI@Z, matched by vtable slot 0x0 of IMovementSetWarp)
// IMovementSetWarp deleting-dtor-style thunk: set vptr, base dtor, optional free(this, 8).
IMovementSetWarp* IMovementSetWarp::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407aa830);
    *((void**)this) = IMovementSetWarp_vftable;  // vptr for IMovementSetWarp
    IMovementInterface_dtor_15fa0(this);  // base-class dtor (src: GUESS (low))
    if (flags & 1)  // bit 0: free the storage
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
