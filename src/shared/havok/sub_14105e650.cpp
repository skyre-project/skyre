// name: Havok_DeallocateAligned  // src: GUESS (confidence: medium) (lazy-inits MM singleton, then calls Deallocate with aligned=true)
// Lazy-init MM singleton guard, then sub_140cde6a0(mm, block, aligned=1).
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_14105e650_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14105e650_block;


extern "C" void sub_14105e650(Opaque_14105e650_block* block /* src: GUESS (medium) */) noexcept {
    try {
        MemoryManager::Instance().Deallocate(block, true);
    } catch (...) {
        throw;
    }
}
