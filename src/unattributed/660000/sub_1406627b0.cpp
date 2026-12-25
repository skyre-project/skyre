// name: ClearIntrusiveList  // src: GUESS (confidence: medium) (walks circular list freeing each node via Deallocate, then resets sentinel to empty)
// sub_1406627b0: walk the intrusive list at *a1 calling sub_140cde6a0 per node, then reset the sentinel to empty.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1406627b0_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406627b0_list {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1406627b0_list) == 0x8, "Struct_1406627b0_list layout");
}

namespace {
// Struct_1406627b0_head: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406627b0_head {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1406627b0_head) == 0x10, "Struct_1406627b0_head layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

// Walks the list and frees each node through MemoryManager::Deallocate (sub_140cde6a0).
extern "C" void* sub_1406627b0(Struct_1406627b0_list* list /* src: GUESS (medium) */) {
    Struct_1406627b0_head* head = (Struct_1406627b0_head*)list->unk00;  // src: GUESS (medium) sentinel node of the list
    if (head) {
        void** node = (void**)head->unk00;  // src: GUESS (medium) first real node
        if (node != (void**)head) {
            void** next;  // src: GUESS (medium) saved before the node is freed
            do {
                next = (void**)*node;
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(node, false);
                head = (Struct_1406627b0_head*)list->unk00;
                node = next;
            } while (next != list->unk00);
        }
        // Reset the sentinel so the list reads as empty.
        head->unk08 = head;
        head = (Struct_1406627b0_head*)list->unk00;
        head->unk00 = head;
    }
    return head;  // src: GUESS (low)
}
