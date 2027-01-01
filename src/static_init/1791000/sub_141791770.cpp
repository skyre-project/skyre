// name: FreeGlobalMMAllocation  // src: GUESS (confidence: low) (nulls global pointer after MemoryManager::Deallocate, lazily runs OneTimeInit; no owner class visibl)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_143210ec0;

extern "C" void sub_141791770() {
    FreeGlobalBlock(g_FreeGlobalMMAllocation_data);
}
