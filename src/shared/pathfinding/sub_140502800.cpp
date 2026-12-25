// name: std::list_FreeNodes_140502800  // src: GUESS (confidence: high) (frees all nodes and the sentinel of a circular doubly linked list to the scrap heap; PathBuilderFlight::BuildActionPath uses it)
// sub_140502800: frees the nodes and the sentinel of a circular doubly linked list (MemoryManager thread heap)
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
struct Struct_140502800_head;
}

namespace {
// Struct_140502800_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140502800_head {
    Struct_140502800_head* unk00;       // 00
    Struct_140502800_head* unk08;       // 08
};
static_assert(sizeof(Struct_140502800_head) == 0x10, "Struct_140502800_head layout");
}

typedef uint64_t u64;

extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" volatile int DAT_14369ac98;

extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0

extern "C" void sub_140502800(void*** a1) {
    void** head = *a1;
    if (head) {
        void** cur = (void**)*head;
        if (cur != head) {
            void** next;
            do {
                next = (void**)*cur;
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
                heap->Deallocate((u64)cur);
                cur = next;
                head = *a1;
            } while (next != head);
        }
        head[1] = head;
        **a1 = *a1;
        Struct_140502800_head* v6 = (Struct_140502800_head*)*a1;
        if (v6) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (confidence: medium) (read off the code: heap -> ScrapHeap)
            heap->Deallocate((u64)v6);
            *a1 = nullptr;
        }
    }
}
