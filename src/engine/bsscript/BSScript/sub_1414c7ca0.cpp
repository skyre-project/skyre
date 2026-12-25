// name: BSScript_Deallocate  // src: GUESS (confidence: medium) (lazy-inits MemoryManager singleton then forwards ptr to sub_140cde6a0 Deallocate with aligned=false)
// Lazy-init guard on DAT_14369ac98, then forwards ptr to sub_140cde6a0 on the MM singleton (aligned=false).
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_1414c7ca0_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c7ca0_ptr;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1414c7ca0(Opaque_1414c7ca0_ptr* ptr /* src: GUESS (high) */) {
    try {
        // Init guard: state 2 means the MM singleton is already initialised.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(ptr, false);
    } catch (...) {
        throw;
    }
}
