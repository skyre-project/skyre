// name: StaticInit_FreeGlobalBuffer  // src: GUESS (confidence: low) (frees a global pointer via MemoryManager::Deallocate, then nulls it; purpose of the global unknown)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_143259c98;

extern "C" void sub_1417ae940() {
    FreeGlobalBlock(Papyrus_Message_Show_static_ptr);
}
