// name: ReleaseStaticGlobalPtr  // src: GUESS (confidence: low) (frees qword_14322FEF0 via MemoryManager::Deallocate, then nulls it; the global's purpose is unknown)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_14322fef0;

extern "C" void sub_141794180() {
    FreeGlobalBlock(g_BGSSaveLoadManager_data_3);
}
