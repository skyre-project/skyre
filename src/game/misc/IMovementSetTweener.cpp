// IMovementSetTweener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementSetTweener.h
#include "types/IMovementSetTweener.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141ac97c8[];
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141232db0  name: IMovementSetTweener::`scalar deleting destructor'  // src: FO4_PDB (IMovementSetTweener::`scalar deleting destructor', vtable sim 0.71)
// sub_141232db0: IMovementSetTweener ctor; optional free(this,8) when (flags & 1); returns this
IMovementSetTweener* IMovementSetTweener::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141232db0);
    *(void**)this = IMovementSetTweener_vftable;  // sets the vtable pointer
    IMovementInterface_dtor_15fa0(this);  // src: GUESS (low)
    if ((flags & 1) != 0)  // bit 0 requests freeing the object (size 8)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}
