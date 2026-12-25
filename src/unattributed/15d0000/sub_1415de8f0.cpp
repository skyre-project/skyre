// name: MemoryManager_Deallocate  // src: GUESS (confidence: medium) (lazy-inits MM singleton via sub_140cde810, then tail-calls MemoryManager::Deallocate with aligned=fa)
// sub_1415de8f0: if once != 2, run sub_140cde810 init on the MM singleton; then tail-call sub_140cde6a0(mm, p, false).
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_1415de8f0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415de8f0_block;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

// Frees the block through the MemoryManager singleton, initialising it first if needed.
extern "C" void sub_1415de8f0(Opaque_1415de8f0_block* block /* src: GUESS (medium) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(block, false);
}
