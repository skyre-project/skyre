// name: AlignedFree  // src: GUESS (confidence: medium) (lazy-inits MM singleton, then forwards block to Deallocate with aligned=true)
// sub_1406bb070: lazy-init MM singleton guard, then forward a1 with aligned=true to sub_140cde6a0.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_1406bb070_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406bb070_block;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

// Known as MemoryManager::Deallocate; the block is freed with the aligned flag set.
extern "C" void sub_1406bb070(Opaque_1406bb070_block* block /* src: GUESS (medium) */) {
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(block, true);
    } catch (...) {
        throw;
    }
}
