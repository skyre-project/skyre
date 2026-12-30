// name: ReleaseListAndHead  // src: GUESS (confidence: low) (frees owned head pointer, drains node list at self+0x10, then tail-calls BSPointerListBase dtor)
// sub_140407030: clear self head, drain intrusive node list at self+0x10 (count +0x28), release head, tail-call sub_140408490.
#include "types/BSPointerListNode.h"
#include "types/MemoryManager.h"
#include "types/BSPointerListBase.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140407030_head: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140407030_head;

// Opaque_140407030_nodeData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140407030_nodeData;

namespace {
// Struct_140407030_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140407030_self {
    void* ownedBuffer;                        // 00  src: GUESS (low)
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    unsigned char pointerList[0x18];          // 10  src: GUESS (medium)
    int listCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140407030_self) == 0x30, "Struct_140407030_self layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct Guard {
    char* p;
    explicit Guard(char* x) : p(x) {}
    ~Guard() { p = 0; }
};
}

extern "C" void** sub_140407030(Struct_140407030_self* self) {
    Guard g(((char*)self));  // src: GUESS (low) scope guard that clears its pointer on exit
    self->unk08 = 0;
    BSPointerListBase* list = (BSPointerListBase*)&self->pointerList;  // src: GUESS (medium) list header embedded at self+0x10
    Opaque_140407030_head* head = (Opaque_140407030_head*)self->ownedBuffer;  // src: GUESS (medium) owned pointer released below
    if (head) {
        // one-time allocator init before the first release
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(head, 0);
    }
    self->ownedBuffer = 0;
    if (self->listCount) {
        // drain every node from the list, freeing each node's payload
        do {
            BSPointerListNode* node = (BSPointerListNode*)*(char**)&list->head;  // src: GUESS (medium) first node
            BSPointerListNode* next = node->next;  // src: GUESS (high) link read from node
            *(char**)&list->head = (char*)next;
            if (next)
                next->unk08 = 0;
            else
                list->tail = 0;
            Opaque_140407030_nodeData* nodeData = (Opaque_140407030_nodeData*)node->item;  // src: GUESS (medium) payload to free
            list->DeleteItem();
            --*(int*)&list->count;
            operator_delete_sized(nodeData, 8);
        } while (self->listCount);
    }
    return list->Destruct_TriggerEvent();
}
