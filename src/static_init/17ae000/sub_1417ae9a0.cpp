// name: ReleaseGlobalMemoryBlock  // src: GUESS (confidence: medium) (frees global pointer via MemoryManager::Deallocate after one-time init, then nulls it)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_143259cb0;

extern "C" void sub_1417ae9a0() {
    FreeGlobalBlock(Papyrus_Message_Show_static_data);
}
