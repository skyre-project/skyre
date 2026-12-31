// name: MemoryManager_Free  // src: GUESS (confidence: medium) (lazy-inits the MM singleton, then forwards the pointer to MemoryManager::Deallocate with aligned=fal)
// sub_140cd30e0: lazy-init the MM singleton if once != 2, then tail-call sub_140cde6a0(mm, p, false).
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140cd30e0_memory: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cd30e0_memory;

extern "C" void sub_140cd30e0(s64 unusedArg /* src: GUESS (low) */, Opaque_140cd30e0_memory* memory /* src: GUESS (medium) */) {
    // Lazy-init the MemoryManager singleton until its once-flag reads 2.
    MemoryManager::Instance().Deallocate(memory, false);
}
