// name: Actor_AllocateStaticSentinel  // src: GUESS (confidence: low) (lazily sets a global pointer once via MemoryManager, 1-byte allocation, guarded by one-time init)
// sub_140816f00: lazily initialises DAT_1432543f0 with a 1-byte allocation from the MM singleton.
#include "types/MemoryManager.h"
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void* DAT_1432543f0;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250

extern "C" void sub_140816f00() {
    if (pCombatDialogueManager == 0) {
        // Run the one-time init guard unless it already reports done (2).
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        pCombatDialogueManager = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 1, 0, false);
    }
}
