// name: AlignedFree  // src: GUESS (confidence: medium) (lazily inits MM singleton, then calls MemoryManager::Deallocate with aligned=true on the block)
// sub_1404d3160: lazily initialise MM singleton (once==2 guard) then forward p with aligned=true to sub_140cde6a0.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_1404d3160_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404d3160_block;


// Forwards to MemoryManager::Deallocate (sub_140cde6a0) after one-time MM init.
extern "C" void sub_1404d3160(Opaque_1404d3160_block* block /* src: GUESS (medium) */) noexcept {
    try {
        MemoryManager::Instance().Deallocate(block, true);
    } catch (...) {
        throw;
    }
}
