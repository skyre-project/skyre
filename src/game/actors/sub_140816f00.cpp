// name: Actor_AllocateStaticSentinel  // src: GUESS (confidence: low) (lazily sets a global pointer once via MemoryManager, 1-byte allocation, guarded by one-time init)
// sub_140816f00: lazily initialises DAT_1432543f0 with a 1-byte allocation from the MM singleton.
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void* DAT_1432543f0;

extern "C" void sub_140816f00() {
    if (pCombatDialogueManager == 0) {
        // Run the one-time init guard unless it already reports done (2).
        pCombatDialogueManager = MemoryManager::Instance().Allocate(1, 0, false);
    }
}
