// OverrideData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/OverrideData.h
#include "types/OverrideData.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" char DAT_14207b758[];

// sub_14029c6e0  name: OverrideData::OverrideData  // src: FO4_PDB (??0OverrideData@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 7.2)
// Constructor: base ctor, member ctor at +0x10, zero fields, set +0x30 to a global; returns this.
char* OverrideData::Construct_14029c6e0() {
    SKD_FN(14029c6e0);
    OverrideData* self /* src: GUESS (high) */ = this;
    BSTArrayHeapAllocator_ctor(self);  // src: GUESS (low)
    BSTArrayBase_ctor(&self->unk10);  // src: GUESS (low)
    *(unsigned long long*)&self->unk10[20] = 0;
    self->removedDataSetLastFree = 0;
    self->removedDataSetTerminator = BSTScatterTableKernel_QTerminatorAddr_deadbeef_3;
    self->removedDataSetTable = 0;
    return (char*)self;  // src: GUESS (low)
}
