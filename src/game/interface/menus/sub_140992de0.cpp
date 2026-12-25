// name: ClearCircularList  // src: GUESS (confidence: medium) (walks a circular list calling MemoryManager::Deallocate on each node, then resets the sentinel to po)
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// Frees every node of a circular list, then resets the head to point at itself.
extern "C" void** sub_140992de0(void*** list /* src: GUESS (medium) */) {
    void** head = *list;  // src: GUESS (medium) sentinel head of the list
    if (head) {
        void** node = (void**)*head;  // src: GUESS (medium) first real node
        void** next;  // src: GUESS (medium) saved successor
        if (node != head) {
            do {
                next = (void**)*node;
                // one-time init of the memory manager, guarded by the flag
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(node, 0);  // MemoryManager::Deallocate
                head = *list;
                node = next;
            } while (next != *list);
        }
        // reset the sentinel so the list is empty
        head[1] = head;
        head = *list;
        (*list)[0] = head;
    }
    return head;  // src: GUESS (low)
}
