// name: FreeCircularListNodes  // src: GUESS (confidence: medium) (walks circular list freeing each node via MemoryManager::Deallocate, then frees head and nulls *list)
// sub_140992cc0: cloned from sub_140cd2320 (same instruction shape; address references re-pointed by shapeclone.py)
// Tears down a circular intrusive list at *a1: frees each node, re-links the head, frees it, nulls *a1.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
struct Struct_140992cc0_remaining;
}

namespace {
// Struct_140992cc0_list_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140992cc0_list_head {
    Struct_140992cc0_remaining* sentinel;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140992cc0_list_head) == 0x8, "Struct_140992cc0_list_head layout");
}

namespace {
// Struct_140992cc0_remaining: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140992cc0_remaining {
    Struct_140992cc0_remaining* next;  // 00  src: GUESS (medium)
    Struct_140992cc0_remaining* unk08;  // 08
};
static_assert(sizeof(Struct_140992cc0_remaining) == 0x10, "Struct_140992cc0_remaining layout");
}

namespace {
// Struct_140992cc0_sentinel: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140992cc0_sentinel {
    void* next;                        // 00  src: GUESS (medium)
    void* sentinel;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140992cc0_sentinel) == 0x10, "Struct_140992cc0_sentinel layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_140992cc0(Struct_140992cc0_list_head* list_head /* src: GUESS (medium) */) {
    Struct_140992cc0_sentinel* sentinel = (Struct_140992cc0_sentinel*)list_head->sentinel;  // src: GUESS (medium)
    if (sentinel) {
        void** node = (void**)sentinel->next;  // src: GUESS (medium)
        if (node != (void**)sentinel) {
            void** next;  // src: GUESS (medium)
            do {
                next = (void**)*node;
                if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                try {
                    MemoryManager_Instance_cbuffer.Deallocate(node, false);
                } catch (...) { throw; }
                node = next;
                sentinel = (Struct_140992cc0_sentinel*)list_head->sentinel;
            } while (next != (void**)list_head->sentinel);
        }
        sentinel->sentinel = sentinel;
        *(void**)list_head->sentinel = list_head->sentinel;
        Struct_140992cc0_remaining* remaining = list_head->sentinel;  // src: GUESS (low)
        if (remaining) {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            try {
                MemoryManager_Instance_cbuffer.Deallocate(remaining, false);
            } catch (...) { throw; }
            list_head->sentinel = 0;
        }
    }
}
