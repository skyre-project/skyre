// IMovementQueryTweener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementQueryTweener.h
#include "types/IMovementQueryTweener.h"
#include "global_names.h"  // global names
extern "C" char DAT_141ac97a0[];
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141232d70  name: IMovementQueryTweener::`scalar deleting destructor'  // src: FO4_PDB (IMovementQueryTweener::`scalar deleting destructor', vtinherit sim 0.71)
// sub_141232d70: deleting-dtor style thunk for IMovementQueryTweener (vptr store, base dtor, optional sized free)
IMovementQueryTweener* IMovementQueryTweener::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(141232d70);
    *((void**)this) = IMovementQueryTweener_vftable;
    IMovementInterface_dtor_15fa0(this);  // src: GUESS (low)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}
