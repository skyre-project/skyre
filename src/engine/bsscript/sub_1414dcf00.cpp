// name: UnlinkedTypes::Function::SetLocalCount  // src: GUESS (confidence: medium) (resizes both local-name +0x60 and local-type +0x80 arrays to the same count n)
// sub_1414dcf00 -- UnlinkedTypes::Function: set the local count; resizes the local-name array (+0x60)
// and the local-type array (+0x80) under allocation tag 0x17. Returns the second resize's bool result.
#include "types/Struct_1414a1170.h"
#include "pex8_common.h"
extern "C" bool BSTArray_BSFixedString_Resize_cd640(void*, unsigned) throw(...);  // 1414cd640
extern "C" bool sub_1414dcf00(Struct_1414a1170* self /* src: GUESS (high) */, unsigned n /* src: GUESS (medium) */) throw(...) {
    AutoMemContext s(MC_VM_TYPES);  // src: GUESS (low) (RAII scope for the allocation tag)
    BSTArray_BSFixedString_Resize_cd640(&self->unk60, n);
    return BSTArray_BSFixedString_Resize_cd640(&self->unk80, n);
}
