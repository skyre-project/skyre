// BGSProcedureDoneExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureDoneExecState.h
#include "types/BGSProcedureDoneExecState.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418c6910[];

// sub_140458d00  name: BGSProcedureDoneExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureDoneExecState@@EAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureDoneExecState)
// sub_140458d00: IProcedureTreeExecState scalar deleting destructor (vptr store, optional free of 8-byte object)
BGSProcedureDoneExecState* BGSProcedureDoneExecState::DeletingDtor(unsigned int flags) {
    SKD_FN(140458d00);
    *(void**)this = IProcedureTreeExecState_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}
