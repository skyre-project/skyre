// name: MemoryManager_DeallocateAligned  // src: GUESS (confidence: medium) (lazy-inits global MM singleton, then calls Deallocateptr, aligned=true; wrapper)
// sub_141069250: lazy-init MM singleton guard (once != 2) then sub_140cde6a0(mm, a1, true)
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_141069250_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141069250_ptr;

// sub_140cde6a0 is MemoryManager::Deallocate
extern "C" void sub_141069250(Opaque_141069250_ptr* ptr /* src: GUESS (medium) */) noexcept {
    try {
        // once == 2 means the MemoryManager singleton is already initialised
        MemoryManager::Instance().Deallocate(ptr, true);
    } catch (...) {
        throw;
    }
}
