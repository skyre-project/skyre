// name: ReleaseHeapBlock  // src: GUESS (confidence: medium) (loads a pointer from slot, ensures MemoryManager init, then calls MemoryManager::Deallocate on it)
// Frees the heap block whose pointer is stored in *slot, using the MemoryManager allocator.
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140873cf0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140873cf0_block;

extern "C" void sub_140873cf0(s64* slot /* src: GUESS (medium) */) noexcept {
    try {
        Opaque_140873cf0_block* block = (Opaque_140873cf0_block*)(*slot);  // src: GUESS (medium) pointer loaded from the slot
        MemoryManager::Instance().Deallocate(block, false);
    } catch (...) {
        throw;
    }
}
