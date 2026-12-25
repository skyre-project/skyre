// name: AlignedFree  // src: GUESS (confidence: medium) (lazy-inits the MemoryManager singleton, then calls Deallocate with aligned=true on the block)
// sub_1406bafd0: lazy-init the MM singleton (once != 2) then call sub_140cde6a0(mm, p, true).
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_1406bafd0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406bafd0_block;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1406bafd0(Opaque_1406bafd0_block* block /* src: GUESS (medium) */) {
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::Deallocate(mm, block, aligned = true)
        MemoryManager_Instance_cbuffer.Deallocate(block, true);
    } catch (...) {
        throw;
    }
}
