// name: MemoryManager_DeallocateUnaligned  // src: GUESS (confidence: medium) (lazy-inits global MemoryManager via OneTimeInit, then calls Deallocate with aligned=false)
// sub_1411b44f0: lazy-init guard on DAT_14369ac98, then forwards a1 to sub_140cde6a0 (aligned=0).
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_1411b44f0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411b44f0_block;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// sub_140cde6a0 is MemoryManager::Deallocate; the pointer is freed unaligned.
extern "C" void sub_1411b44f0(Opaque_1411b44f0_block* block /* src: GUESS (medium) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(block, false);
}
