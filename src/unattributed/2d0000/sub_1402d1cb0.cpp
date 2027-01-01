// name: MemoryManager::Free  // src: GUESS (confidence: medium) (thin wrapper lazily inits MM singleton, then calls Deallocatemm, block, true)
// Lazy-initialises the static MM singleton if needed, then calls sub_140cde6a0(mm, p, true).
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_1402d1cb0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402d1cb0_block;

extern "C" void sub_1402d1cb0(Opaque_1402d1cb0_block* block /* src: GUESS (high) */) noexcept {
    try {
        // Initialise the MemoryManager singleton on first use (state 2 means ready).
        MemoryManager::Instance().Deallocate(block, true);
    } catch (...) {
        throw;
    }
}
