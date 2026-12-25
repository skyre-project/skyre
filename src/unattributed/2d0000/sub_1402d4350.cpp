// name: BSSimpleList_Clear  // src: GUESS (confidence: medium) (walks circular sentinel list, releases refcounted payloads, frees nodes, resets head to self)
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

// Frees every node of a sentinel-headed list, releasing each node's refcounted payload.
extern "C" void** sub_1402d4350(void*** list /* src: GUESS (medium) */) {
    void** node = *list;  // src: GUESS (medium) sentinel node of the list
    if (node) {
        void** cur = (void**)*node;  // src: GUESS (medium) first real node
        void** next;  // src: GUESS (medium) saved successor, read before the node is freed
        if (cur != node) {
            do {
                next = (void**)*cur;
                NiRefObject* payload = (NiRefObject*)cur[2];  // src: GUESS (medium) refcounted object held by the node
                // Drop one reference; free the object when the count reaches zero.
                if (payload && _InterlockedExchangeAdd((volatile long*)&payload->_refCount, -1) == 1)
                    payload->DeleteThis();
                // Lazily initialise the allocator once.
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(cur, false);
                cur = next;
                node = *list;
            } while (next != *list);
        }
        node[1] = node;
        node = *list;
        **list = *list;
    }
    return node;  // src: GUESS (low)
}
