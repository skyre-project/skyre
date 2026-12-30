// name: DestroyCircularIntrusiveList  // src: GUESS (confidence: medium) (frees each node in a circular list via MemoryManager::Deallocate, relinks and frees the head, nulls )
// sub_1406606a0: cloned from sub_140cd2320 (same instruction shape; address references re-pointed by shapeclone.py)
// Tears down a circular intrusive list at *a1: frees each node, re-links the head, frees it, nulls *a1.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
struct Struct_1406606a0_last;
}

namespace {
// Struct_1406606a0_last: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406606a0_last {
    Struct_1406606a0_last* next;       // 00  src: GUESS (medium)
    Struct_1406606a0_last* prev;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406606a0_last) == 0x10, "Struct_1406606a0_last layout");
}

namespace {
// Struct_1406606a0_list_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406606a0_list_slot {
    Struct_1406606a0_last* head;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406606a0_list_slot) == 0x8, "Struct_1406606a0_list_slot layout");
}

namespace {
// Struct_1406606a0_head: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406606a0_head {
    void* next;                        // 00  src: GUESS (medium)
    void* prev;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406606a0_head) == 0x10, "Struct_1406606a0_head layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1406606a0(Struct_1406606a0_list_slot* list_slot /* src: GUESS (medium) */) {
    Struct_1406606a0_head* head = (Struct_1406606a0_head*)list_slot->head;  // src: GUESS (medium)
    if (head) {
        void** cur = (void**)head->next;  // src: GUESS (medium)
        if (cur != (void**)head) {
            void** next;  // src: GUESS (medium)
            // walk the ring, freeing each node; the head slot is re-read every pass
            do {
                next = (void**)*cur;
                if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                try {
                    MemoryManager_Instance_cbuffer.Deallocate(cur, false);
                } catch (...) { throw; }
                cur = next;
                head = (Struct_1406606a0_head*)list_slot->head;
            } while (next != (void**)list_slot->head);
        }
        head->prev = head;
        *(void**)list_slot->head = list_slot->head;
        Struct_1406606a0_last* last = list_slot->head;  // src: GUESS (medium)
        if (last) {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            try {
                MemoryManager_Instance_cbuffer.Deallocate(last, false);
            } catch (...) { throw; }
            list_slot->head = 0;
        }
    }
}
