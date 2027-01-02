// name: BSTArray<void*>::push_back  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot with element size 8, then stores the value at the returned index)
#include "bst_array.h"
#include "types/BSPortalSharedNode.h"

extern "C" void sub_1415124e0(bst_array::HeapArray<BSPortalSharedNode*>* array, BSPortalSharedNode* node) throw(...) { array->Append(node); }
