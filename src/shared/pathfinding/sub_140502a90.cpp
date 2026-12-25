// name: BSTList<PathBuilderFlight::ActionPathData,BSTListScrapAllocator>::Clear  // src: FO4_PDB (?Clear@?$BSTList@VActionPathData@PathBuilderFlight@@VBSTListScrapAllocator@@@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 13.4, 4.4 above the next one)
// Walks an intrusive circular list at *a1, calling sub_140cdfc60 on each node, then re-links the head sentinel.
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0

extern "C" void** sub_140502a90(void*** listHead /* src: GUESS (medium) */) {
    void** head = *listHead;  // src: GUESS (medium)
    if (head) {
        void** node = (void**)*head;  // src: GUESS (medium)
        void** nextNode;  // src: GUESS (medium)
        if (node != head) {
            do {
                nextNode = (void**)*node;
                if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
                heap->Deallocate((unsigned long long)node);
                head = *listHead;
                node = nextNode;
            } while (nextNode != *listHead);
        }
        head[1] = head;
        head = *listHead;
        **listHead = *listHead;
    }
    return head;  // src: GUESS (low)
}
