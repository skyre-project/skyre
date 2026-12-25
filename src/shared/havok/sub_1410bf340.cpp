// name: ClearIntrusiveList  // src: GUESS (confidence: medium) (walks sentinel-headed list, frees each node via MemoryManager::Deallocate, then resets head to self-)
// sub_1410bf340: walks the intrusive list at *a1, calls sub_140cde6a0 on each node, then resets the head to empty.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void** sub_1410bf340(void*** list /* src: GUESS (medium) */) {
    void** sentinel = *list;  // src: GUESS (medium)
    if (sentinel) {
        void** entry = (void**)*sentinel;  // src: GUESS (medium)
        if (entry != sentinel) {
            void** nextEntry;  // src: GUESS (medium)
            do {
                nextEntry = (void**)*entry;
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                // MemoryManager::Deallocate
                MemoryManager_Instance_cbuffer.Deallocate(entry, false);
                sentinel = *list;
                entry = nextEntry;
            } while (nextEntry != (void**)*list);
        }
        // reset the list to empty: the sentinel links to itself
        sentinel[1] = sentinel;
        sentinel = *list;
        *(void**)*list = sentinel;
    }
    return sentinel;  // src: GUESS (low)
}
