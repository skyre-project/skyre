// name: MemoryManager_DeallocateAligned  // src: GUESS (confidence: medium) (lazily inits the MM singleton, then calls Deallocate with aligned=true)
// sub_14108baf0: if global once-flag != 2, run one-time init on MM singleton, then call MM op with aligned=true.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_14108baf0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14108baf0_block;

// Frees a block through the MemoryManager singleton (sub_140cde6a0 = MemoryManager::Deallocate).
extern "C" void sub_14108baf0(Opaque_14108baf0_block* block /* src: GUESS (medium) */) noexcept {
    try {
        // Run the singleton's one-time init until the once-flag reads 2.
        MemoryManager::Instance().Deallocate(block, true);
    } catch (...) {
        throw;
    }
}
