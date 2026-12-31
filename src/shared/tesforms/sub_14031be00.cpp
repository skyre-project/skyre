// name: BSTArray<BSTEventSink<DefaultObjectsReadyEvent::Event>*,BSTArrayHeapAllocator>::AddUninitialized  // src: FO4_PDB (order: BSTArray<BSTEventSink<DefaultObjectsReadyEvent::Event> * __ptr64,BSTArrayHeapAllocator>::AddUninitialized; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 50, here 63)
#include "bst_array.h"

extern "C" unsigned int sub_14031be00(bst_array::HeapArray<void*>* array) throw(...) {
    return array->AddUninitialized();
}
