// name: MemoryManager::Deallocate  // src: GUESS (confidence: medium) (forwards to known Deallocate callee)
// Guarded one-time init of MM singleton, then forwards a1 to sub_140cde6a0 (aligned=false).
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_1414c7cf0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c7cf0_mem;


extern "C" void sub_1414c7cf0(Opaque_1414c7cf0_mem* mem /* src: GUESS (medium) */) noexcept {
    try {
        MemoryManager::Instance().Deallocate(mem, false);
    } catch (...) {
        throw;
    }
}
