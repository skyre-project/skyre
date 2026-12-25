// name: FreeAlignedBlock  // src: GUESS (confidence: low) (lazy-inits the global MM singleton, then calls Deallocate with aligned=true; thin wrapper, no caller)
// Lazy-init guarded call: ensures MM singleton init (once != 2), then sub_140cde6a0(mm, p, aligned=true).
// sub_140cde6a0 is MemoryManager::Deallocate.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_1410ab7f0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410ab7f0_block;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void sub_1410ab7f0(Opaque_1410ab7f0_block* block /* src: GUESS (medium) */) {
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(block, true);
    } catch (...) {
        throw;
    }
}
