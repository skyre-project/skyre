// name: BSTArray_ClearOwnedEntries  // src: GUESS (confidence: medium) (loops 16-byte entries freeing each owned pointer via MMFree, then releases array storage and zeroes )
// sub_1401446c0 -- BSTArray<{void* owned; void* aux}> clear: free every non-null owned pointer
// (16-byte stride entries, count at +0x10), null it, release the array storage via sub_140ce0ed0
// and reset the count.
#include "bst_array_member.h"
#include "free_global_block.h"

namespace {
struct Entry {
    void* block;     // 00
    void* unknown08;  // 08
    __forceinline ~Entry() { FreeGlobalBlock(block); }
};
}

// Destroys the items and frees their memory; the destructors of the array's parts run elsewhere.
extern "C" void sub_1401446c0(bst_member::Array<Entry>* array) throw(...) {
    if (array->items) {
        bst_member::DestroyItems(array->items, array->size);
        BSTArrayHeapAllocator_Deallocate(array);
        array->size = 0;
    }
}
