// name: sub_141069200 wrapper  // src: GUESS (confidence: medium) (forwards to MemoryManager::Deallocate with aligned=true)
// Lazy-init the MemoryManager singleton, then forward a1 to sub_140cde6a0 with aligned=true.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_141069200_memory: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141069200_memory;


extern "C" void sub_141069200(Opaque_141069200_memory* memory /* src: GUESS (medium) */) noexcept {
    try {
        MemoryManager::Instance().Deallocate(memory, true);
    } catch (...) {
        throw;
    }
}
