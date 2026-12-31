// name: BSTArray<BSPathBuilder::VirtualNodeSegment,BSScrapArrayAllocator>::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@UVirtualNodeSegment@BSPathBuilder@@VBSScrapArrayAllocator@@@@AEAAIXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
#include "bst_array.h"

extern "C" unsigned int sub_14120a220(bst_array::ScrapArray<bst_array::Item<0xC>>* array) throw(...) {
    return array->AddUninitialized();
}
