// name: BSTArray<BSTEventSink<DefaultObjectsReadyEvent::Event>*,BSTArrayHeapAllocator>::Add  // src: FO4_PDB (order: BSTArray<BSTEventSink<DefaultObjectsReadyEvent::Event> * __ptr64,BSTArrayHeapAllocator>::Add; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 93, here 99)
#include "bst_array.h"

extern "C" unsigned int sub_14031bd90(bst_array::HeapArray<void*>* array, void* const* item) throw(...) {
    return array->Append(*item);
}
