// name: AlignedFree  // src: GUESS (confidence: medium) (lazy-inits the MemoryManager singleton, then calls Deallocate with aligned=true on the block)
// sub_1406bafd0: lazy-init the MM singleton (once != 2) then call sub_140cde6a0(mm, p, true).
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_1406bafd0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406bafd0_block;

extern "C" void sub_1406bafd0(Opaque_1406bafd0_block* block /* src: GUESS (medium) */) noexcept {
    try {
        // MemoryManager::Deallocate(mm, block, aligned = true)
        MemoryManager::Instance().Deallocate(block, true);
    } catch (...) {
        throw;
    }
}
