// name: Havok_DeallocateAligned  // src: GUESS (confidence: medium) (lazy-inits MM singleton, then calls Deallocate with aligned=true)
// Lazy-init MM singleton guard, then sub_140cde6a0(mm, block, aligned=1).
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_14105e650_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14105e650_block;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void sub_14105e650(Opaque_14105e650_block* block /* src: GUESS (medium) */) {
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(block, true);
    } catch (...) {
        throw;
    }
}
