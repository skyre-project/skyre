// name: BSTArray<BGSProcedureBase::ParameterArray::Parameter,BSTArrayHeapAllocator>::SetSize  // src: FO4_PDB (BSTArray<BGSProcedureBase::ParameterArray::Parameter,BSTArrayHeapAllocator>::SetSize, confidence: medium; stands at the same place in 4 paired functions; 2 neighbours of the same source file paired; size 0.8; callees same 2, other 0)
#include "bst_array.h"

extern "C" bool sub_14045d540(bst_array::HeapArray<void*>* array, unsigned int count) throw(...) {
    return array->SetSize(count);
}
