// name: BGSSaveLoadManager_AtExit  // src: GUESS (confidence: medium) (frees DAT_14322ff60 via MemoryManager, which the BGSSaveLoadManager constructor also uses)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_14322ff60;

extern "C" void sub_141794240() {
    FreeGlobalBlock(g_BGSSaveLoadManager_data_6);
}
