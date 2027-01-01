#include "types/MemoryManager.h"
#include <windows.h>
#include "free_global_block.h"
#include "global_names.h"  // global names

// Opaque_1414c7ca0_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c7ca0_ptr;


extern "C" void sub_1414c7ca0(Opaque_1414c7ca0_ptr* ptr /* src: GUESS (high) */) noexcept {
    // Init guard: state 2 means the MM singleton is already initialised.
    FreeGameBlock(ptr);
}
