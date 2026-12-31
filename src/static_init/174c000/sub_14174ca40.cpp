// name: AtExit_FreeQuestLogText_1431e0968  // src: GUESS (confidence: medium) (exit handler: gives the buffer used by TESQuestStageItem::GetLogEntry back to the MemoryManager)
// sub_14174ca40: if g_1431e0968 non-null, lazy-init once-flag, release via sub_140cde6a0, clear global.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_14174ca40_p;

extern "C" void* DAT_1431e0968;

extern "C" void sub_14174ca40() {
  try {
    Opaque_14174ca40_p* p = (Opaque_14174ca40_p*)(LogEntryS);
    if (p) {
      MemoryManager::Instance().Deallocate(p, false);
      LogEntryS = 0;
    }
  } catch (...) {
    throw;
  }
}
