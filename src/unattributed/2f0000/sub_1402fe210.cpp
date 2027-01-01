// name: MemoryManager_DeallocateAligned  // src: GUESS (confidence: medium) (lazy-inits global MM via OneTimeInit, then calls Deallocate with aligned=true)
// sub_1402fe210: lazy-init guard on dword_14369AC98, then forward p to sub_140cde6a0 with aligned=true.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_1402fe210_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402fe210_block;

// sub_140cde6a0 is MemoryManager::Deallocate (known name, comment only).
extern "C" void sub_1402fe210(Opaque_1402fe210_block* block /* src: GUESS (medium) */) noexcept {
    try {
        MemoryManager::Instance().Deallocate(block, true);
    } catch (...) {
        throw;
    }
}
