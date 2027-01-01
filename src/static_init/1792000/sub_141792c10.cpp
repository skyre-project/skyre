// name: Static_ReleaseGlobalObject  // src: GUESS (confidence: medium) (Checks a global pointer, runs once-guarded MemoryManager init, deallocates the object, clears the gl)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1432207d8;

extern "C" void sub_141792c10() {
    FreeGlobalBlock(g_Static_ReleaseGlobalObject_data);
}
