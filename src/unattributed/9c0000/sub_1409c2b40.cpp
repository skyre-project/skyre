// name: BSTArray<BSTEventSink<BSPathEvent>*,BSTArrayHeapAllocator>::Add  // src: FO4_PDB (order: BSTArray<BSTEventSink<BSPathEvent> * __ptr64,BSTArrayHeapAllocator>::Add; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 93, here 99)
#include "bst_array.h"

extern "C" unsigned int sub_1409c2b40(bst_array::HeapArray<void*>* array, void* const* item) throw(...) {
    return array->Append(*item);
}
