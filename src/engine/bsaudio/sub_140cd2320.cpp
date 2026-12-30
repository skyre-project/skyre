// name: ClearCircularList  // src: GUESS (confidence: medium) (walks circular list freeing each node via MemoryManager::Deallocate, relinks and frees head, nulls *)
// Tears down a circular intrusive list at *listHead: frees each node, re-links the head, frees it, nulls *listHead.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
struct Struct_140cd2320_sentinel;
}

namespace {
// Struct_140cd2320_listHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd2320_listHead {
    Struct_140cd2320_sentinel* sentinel;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140cd2320_listHead) == 0x8, "Struct_140cd2320_listHead layout");
}

namespace {
// Struct_140cd2320_sentinel: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd2320_sentinel {
    Struct_140cd2320_sentinel* next;   // 00  src: GUESS (medium)
    Struct_140cd2320_sentinel* prev;   // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd2320_sentinel) == 0x10, "Struct_140cd2320_sentinel layout");
}

namespace {
// Struct_140cd2320_head: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd2320_head {
    void* next;                        // 00  src: GUESS (medium)
    void* prev;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd2320_head) == 0x10, "Struct_140cd2320_head layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_140cd2320(Struct_140cd2320_listHead* listHead /* src: GUESS (medium) */) {
    Struct_140cd2320_head* head = (Struct_140cd2320_head*)listHead->sentinel;  // src: GUESS (medium)
    if (head) {
        void** node = (void**)head->next;  // src: GUESS (medium)
        if (node != (void**)head) {
            void** next;  // src: GUESS (medium)
            do {
                next = (void**)*node;
                if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                try {
                    MemoryManager_Instance_cbuffer.Deallocate(node, false);
                } catch (...) { throw; }
                node = next;
                head = (Struct_140cd2320_head*)listHead->sentinel;
            } while (next != (void**)listHead->sentinel);
        }
        head->prev = head;
        *(void**)listHead->sentinel = listHead->sentinel;
        Struct_140cd2320_sentinel* sentinel = listHead->sentinel;  // src: GUESS (low)
        if (sentinel) {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            try {
                MemoryManager_Instance_cbuffer.Deallocate(sentinel, false);
            } catch (...) { throw; }
            listHead->sentinel = 0;
        }
    }
}
