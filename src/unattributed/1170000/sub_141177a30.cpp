// name: MemoryManager::Deallocate  // src: GUESS (confidence: medium) (forwards to sub_140cde6a0, named by the known-names list)
// Lazy-inits the MM singleton if needed, then forwards ptr to sub_140cde6a0 (non-aligned).
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_141177a30_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141177a30_ptr;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void sub_141177a30(Opaque_141177a30_ptr* ptr /* src: GUESS (medium) */) {
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(ptr, false);
    } catch (...) {
        throw;
    }
}
