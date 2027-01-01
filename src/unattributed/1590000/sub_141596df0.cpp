// name: BSTArray<BSTEventSink<BSSysMonFrameCaptured>*,BSTArrayHeapAllocator>::RemoveFast  // src: FO4_PDB (order: BSTArray<BSTEventSink<BSSysMonFrameCaptured> * __ptr64,BSTArrayHeapAllocator>::RemoveFast; same size, bytes alike, no other candidate close; FO4 size 82, here 82)
#include "bst_array_remove.h"

extern "C" void sub_141596df0(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRangeFromEnd<8>(array, first, count);
}
