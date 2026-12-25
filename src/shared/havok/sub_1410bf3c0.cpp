// name: hkMemoryAllocator::blockFree  // src: GUESS (confidence: medium) (lazy-inits the memory manager singleton, then frees the block via Deallocate, unaligned)
// sub_1410bf3c0: lazy-init MM singleton if once-flag != 2, then sub_140cde6a0(mm, p, false)
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_1410bf3c0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410bf3c0_block;

// Opaque_1410bf3c0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410bf3c0_ctx;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_1410bf3c0(Opaque_1410bf3c0_ctx* ctx /* src: GUESS (low) */, Opaque_1410bf3c0_block* block /* src: GUESS (medium) */) {
    // Init the memory manager once; flag value 2 means it is already ready.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // Free the block through the manager (aligned = false).
    MemoryManager_Instance_cbuffer.Deallocate(block, false);
}
