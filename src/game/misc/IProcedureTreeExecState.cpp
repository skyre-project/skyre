// IProcedureTreeExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IProcedureTreeExecState.h
#include "types/IProcedureTreeExecState.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418c6910[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1404593c0  name: IProcedureTreeExecState::`scalar deleting destructor'  // src: LE_MAP (??_GIProcedureTreeExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of IProcedureTreeExecState)
// Scalar deleting dtor for IProcedureTreeExecState: set vptr, conditionally free (size 8).
IProcedureTreeExecState* IProcedureTreeExecState::DeletingDtor(unsigned int deleteFlags /* src: GUESS (low) */) {
    SKD_FN(1404593c0);
    // Store the class vtable pointer into the object's first slot.
    *(void**)this = IProcedureTreeExecState_vftable;
    // Bit 0 requests freeing the object's 8-byte allocation.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
