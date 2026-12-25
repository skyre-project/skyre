// name: BSTDList_RemoveAndFreeNode  // src: GUESS (confidence: low) (unlinks node from intrusive list, releases its ref, deallocates it via ScrapHeap, returns next)
// Unlinks node *a3 from an intrusive list, releases its ref, calls heap helper, returns next via a2.
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/ScrapHeap.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140996060_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140996060_ctx;

typedef uint64_t u64;

extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct Node {
    Node* next;
    Node* prev;
    char* ref;
};

struct HeapRef {
    char* p;
    __forceinline ~HeapRef() {
        if (p) {
            char* o = p + 0x20;
            if ((_InterlockedDecrement((volatile long*)(o + 8)) & 0x3ff) == 0)
                ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}

extern "C" u64* sub_140996060(Opaque_140996060_ctx* ctx /* src: GUESS (low) */, u64* outNext /* src: GUESS (medium) */, Node** nodeSlot /* src: GUESS (medium) */) {
    Node* node = *nodeSlot;  // src: GUESS (medium)
    Node* next = node->next;  // src: GUESS (medium)
    node->prev->next = next;
    next->prev = node->prev;
    node->prev = 0;
    node->next = 0;
    {
        // Drop the ref held by the node; HeapRef's destructor releases it.
        HeapRef g{node->ref};
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
    heap->Deallocate((u64)node);
    *outNext = (u64)next;
    return outNext;  // src: GUESS (low)
}
