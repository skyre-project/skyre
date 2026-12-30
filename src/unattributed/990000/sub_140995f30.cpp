// name: ClearRefCountedNodeList  // src: GUESS (confidence: medium) (walks circular list, decrements payload refcounts, frees each node via ScrapHeap::Deallocate, then r)
// Walks circular list at *a1, releases each node's refcounted payload and hands it to sub_140cdfc60, then self-links the sentinel.
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/ScrapHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140995f30_payload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140995f30_payload {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140995f30_payload) == 0x28, "Struct_140995f30_payload layout");
}
typedef unsigned long long u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" u64* sub_140995f30(u64** listHead /* src: GUESS (medium) */) {
    u64* head = *listHead;  // src: GUESS (medium)
    if (head) {
        u64* node = (u64*)*head;  // src: GUESS (medium)
        u64* next;  // src: GUESS (medium)
        if (node != head) {
            do {
                next = (u64*)*node;
                Struct_140995f30_payload* payload = (Struct_140995f30_payload*)node[2];  // src: GUESS (low)
                if (payload) {
                    // refcount lives in the low 10 bits of the object at +0x28; last ref calls vtbl slot 1
                    NiRefObject* refObj = (NiRefObject*)&payload->handleRefObject;  // src: GUESS (low)
                    if ((_InterlockedDecrement((volatile long*)&refObj->_refCount) & 0x3FF) == 0)
                        refObj->DeleteThis();
                }
                // lazily initialise the memory manager before the heap lookup
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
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
