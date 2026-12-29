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
extern "C" int DAT_14369ac98;

extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name) throw(...);  // 140cdd7e0

namespace {
// gives one block back to the scrap heap of this thread, set up first when that has not been done
inline void ScrapFree_140502800(void* block) {
    if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0)->Deallocate((u64)block);  // src: GUESS (confidence: medium) (read off the code: returns ScrapHeap)
}

}

// body: MUDCRAB (bscore/ScrapList502800.cpp)
extern "C" void sub_140502800(void*** listHeadRef /* src: GUESS (medium) */) noexcept {
    Struct_140502800_head** head = (Struct_140502800_head**)listHeadRef;
    // Clear: frees every node except the sentinel, then closes the ring again
    if (*head) {
        Struct_140502800_head* node = (Struct_140502800_head*)(*head)->unk00;
        while (node != *head) {
            Struct_140502800_head* next = (Struct_140502800_head*)node->unk00;
            ScrapFree_140502800(node);
            node = next;
        }
        (*head)->unk08 = *head;
        (*head)->unk00 = *head;
    }
    // destructor tail: the sentinel goes back to the scrap heap and the list head is cleared
    if (*head) {
        ScrapFree_140502800(*head);
        *head = nullptr;
    }
}
