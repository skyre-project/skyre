// name: FreeTeleportLinkList  // src: GUESS (confidence: medium) (frees each node of a circular list via ScrapHeap::Deallocate, then clears the head; caller is Collec)
// Unlinks and frees every node of an intrusive circular list owned by *listHead, then clears *listHead.
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411f00c0_listHead: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1411f00c0_listHead {
    unsigned char _pad_0[0x8];
    unsigned long long prev;  // 08  src: GUESS (medium)
};
}
typedef unsigned long long u64;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0

extern "C" void sub_1411f00c0(u64* listHead /* src: GUESS (medium) */) {
    u64* head = (u64*)*listHead;  // src: GUESS (medium)
    if (head) {
        u64* node = (u64*)*head;  // src: GUESS (medium)
        if (node != head) {
            u64* next;  // src: GUESS (medium)
            do {
                next = (u64*)*node;
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (high)
                heap->Deallocate((u64)node);
                node = next;
                head = (u64*)*listHead;
            } while (next != (u64*)*listHead);
        }
        // Reset the sentinel to point at itself before freeing the head slot.
        ((Struct_1411f00c0_listHead*)head)->prev = (u64)head;
        *(u64*)*listHead = *listHead;
        u64 pending = *listHead;  // src: GUESS (medium)
        if (pending) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap2 = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (high)
            heap2->Deallocate(pending);
            *listHead = 0;
        }
    }
}
