// name: ClearRefCountedNodeList  // src: GUESS (confidence: medium) (walks circular list, decrements payload refcounts, frees each node via ScrapHeap::Deallocate, then r)
// Walks circular list at *a1, releases each node's refcounted payload and hands it to sub_140cdfc60, then self-links the sentinel.
#include "types/MemoryManager.h"
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include "types/NiRefObject.h"
#include "types/ScrapHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

typedef unsigned long long u64;

extern "C" u64* sub_140995f30(u64** listHead /* src: GUESS (medium) */) {
    u64* head = *listHead;  // src: GUESS (medium)
    if (head) {
        u64* node = (u64*)*head;  // src: GUESS (medium)
        u64* next;  // src: GUESS (medium)
        if (node != head) {
            do {
                next = (u64*)*node;
                TESObjectREFR* payload = (TESObjectREFR*)node[2];  // src: GUESS (low)
                if (payload) {
                    // refcount lives in the low 10 bits of the object at +0x28; last ref calls vtbl slot 1
                    NiRefObject* refObj = (NiRefObject*)&static_cast<BSHandleRefObject&>(*payload);  // src: GUESS (low)
                    if ((_InterlockedDecrement((volatile long*)&refObj->_refCount) & 0x3FF) == 0)
                        refObj->DeleteThis();
                }
                // lazily initialise the memory manager before the heap lookup
                ScrapHeap* heap = MemoryManager::Instance().GetThreadScrapHeap(0);  // src: GUESS (medium)
                heap->Deallocate((u64)node);
                node = next;
                head = *listHead;
            } while (next != *listHead);
        }
        head[1] = (u64)head;
        head = *listHead;
        **listHead = (u64)head;
    }
    return head;  // src: GUESS (low)
}
