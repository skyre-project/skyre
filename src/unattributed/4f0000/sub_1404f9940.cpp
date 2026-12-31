// name: BSTArray<BSPathingNode,BSTArrayHeapAllocator>::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@VBSPathingNode@@VBSTArrayHeapAllocator@@@@AEAAIXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
#include "bst_array.h"

extern "C" unsigned int sub_1404f9940(bst_array::HeapArray<bst_array::Item<0x48>>* array) throw(...) {
    return array->AddUninitialized();
}
