// name: ShutdownFreeStaticBuffer  // src: GUESS (confidence: medium) (frees global pointer via MemoryManager::Deallocate, nulls it; runs MM once-init first; static_init f)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_143210f18;

extern "C" void sub_141791610() {
    FreeGlobalBlock(g_RefreshSharedStringBuffer_data);
}
