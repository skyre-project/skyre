#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_1414c7ca0_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c7ca0_ptr;


extern "C" void sub_1414c7ca0(Opaque_1414c7ca0_ptr* ptr /* src: GUESS (high) */) noexcept {
    try {
        // Init guard: state 2 means the MM singleton is already initialised.
        MemoryManager::Instance().Deallocate(ptr, false);
    } catch (...) {
        throw;
    }
}
