// name: AlignedFree  // src: GUESS (confidence: medium) (lazy-inits the MM singleton, then calls Deallocate with aligned=true on the pointer)
// sub_141051060: lazy-init MM singleton guard, then forward a1 with aligned=true to sub_140cde6a0.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_141051060_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141051060_ptr;

// sub_140cde6a0 is MemoryManager::Deallocate; the pointer is the block being freed.
extern "C" void sub_141051060(Opaque_141051060_ptr* ptr /* src: GUESS (medium) */) noexcept {
    try {
        MemoryManager::Instance().Deallocate(ptr, true);
    } catch (...) {
        throw;
    }
}
