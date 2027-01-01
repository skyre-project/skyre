// name: AtExit_FreeQuestLogText_1431e0968  // src: GUESS (confidence: medium) (exit handler: gives the buffer used by TESQuestStageItem::GetLogEntry back to the MemoryManager)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0968;

extern "C" void sub_14174ca40() {
    FreeGlobalBlock(LogEntryS);
}
