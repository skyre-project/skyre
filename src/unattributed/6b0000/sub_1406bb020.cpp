// name: AlignedFree  // src: GUESS (confidence: medium) (lazily inits the MemoryManager singleton, then calls Deallocate with aligned=true on the block)
// sub_1406bb020: if once-flag != 2, run once-init on mm singleton; then mm->alloc(p, aligned=true)
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_1406bb020_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406bb020_block;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct Guard {
    ~Guard() {}
};
}

// Frees a block via the MemoryManager singleton (sub_140cde6a0 is MemoryManager::Deallocate).
extern "C" void sub_1406bb020(Opaque_1406bb020_block* block /* src: GUESS (medium) */) {
    Guard g;  // src: GUESS (low) (scope guard object, no reads)
    // Lazily initialise the manager once; flag value 2 means already initialised.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(block, true);
}
