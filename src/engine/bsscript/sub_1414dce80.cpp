// name: BSScript::UnlinkedTypes::Function::SetArgumentCount  // src: FO4_PDB (BSScript::UnlinkedTypes::Function::SetArgumentCount, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.12; callees same 0, other 1)
// sub_1414dce80 -- UnlinkedTypes::Function: set the parameter count; resizes the parameter-name array
// (+0x20) and the parameter-type array (+0x40) under allocation tag 0x17. Returns the second resize's bool result.
#include "types/Struct_1414a1170.h"
#include "pex8_common.h"
extern "C" bool BSTArray_BSFixedString_Resize_cd640(void*, unsigned) throw(...);  // 1414cd640
extern "C" bool sub_1414dce80(Struct_1414a1170* self /* src: GUESS (high) */, unsigned paramCount /* src: GUESS (high) */) throw(...) {
    AutoMemContext s(MC_VM_TYPES);
    BSTArray_BSFixedString_Resize_cd640(&self->unk20, paramCount);  // parameter-name array
    return BSTArray_BSFixedString_Resize_cd640(&self->unk40, paramCount);  // parameter-type array; its result is returned
}
