// name: BSAudio_ClearNodeList  // src: GUESS (confidence: medium) (walks circular list freeing each node via MemoryManager::Deallocate, then relinks head to itself)
// sub_140cd3060: walk circular list at *a1, release each node via sub_140cde6a0, then reset head to self-linked.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cd3060_listHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd3060_listHead {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140cd3060_listHead) == 0x8, "Struct_140cd3060_listHead layout");
}

namespace {
// Struct_140cd3060_head: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd3060_head {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140cd3060_head) == 0x10, "Struct_140cd3060_head layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* sub_140cd3060(Struct_140cd3060_listHead* listHead /* src: GUESS (high) (circular list head pointer, dereferenced as *a1) */) {
    Struct_140cd3060_head* head;  // src: GUESS (medium) (current list head node)
    void** node;  // src: GUESS (medium) (node being released)
    void** nextNode;  // src: GUESS (medium) (saved successor before the node is freed)
    head = (Struct_140cd3060_head*)listHead->unk00;
    if (head) {
        node = (void**)head->unk00;
        if (node != (void**)head) {
            do {
                nextNode = (void**)*node;
                // one-time init guard for the memory manager
                if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                // MemoryManager::Deallocate(node)
                MemoryManager_Instance_cbuffer.Deallocate(node, false);
                head = (Struct_140cd3060_head*)listHead->unk00;
                node = nextNode;
            } while (nextNode != listHead->unk00);
        }
        // reset the head to an empty self-linked list
        head->unk08 = head;
        head = (Struct_140cd3060_head*)listHead->unk00;
        *(void**)listHead->unk00 = listHead->unk00;
    }
    return head;  // src: GUESS (low)
}
