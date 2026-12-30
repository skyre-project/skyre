// name: ReleaseAndFreeCircularList  // src: GUESS (confidence: low) (drains circular list, releases refcounted payloads, frees nodes via ScrapHeap::Deallocate, nulls hea)
// sub_140995be0: drain and free a circular intrusive list (refcounted payloads), then null the head.
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/ScrapHeap.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140995be0_object: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140995be0_object {
    unsigned char _pad_0[0x20];
    unsigned char refBase[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140995be0_object) == 0x28, "Struct_140995be0_object layout");
}

namespace {
// Struct_140995be0_head_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140995be0_head_2 {
    unsigned char _pad_0[0x8];
    char* prev;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140995be0_head_2) == 0x10, "Struct_140995be0_head_2 layout");
}

namespace {
// Struct_140995be0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140995be0_entry {
    char* nextEntry;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    char* heldRef;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140995be0_entry) == 0x18, "Struct_140995be0_entry layout");
}

namespace {
struct Struct_140995be0_head;
}

namespace {
// Struct_140995be0_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140995be0_head {
    Struct_140995be0_head* unk00;       // 00
    Struct_140995be0_head* unk08;       // 08
};
static_assert(sizeof(Struct_140995be0_head) == 0x10, "Struct_140995be0_head layout");
}

namespace {
// Struct_140995be0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140995be0_slot {
    Struct_140995be0_head* leftover;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140995be0_slot) == 0x8, "Struct_140995be0_slot layout");
}

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0

namespace {
struct ListGuard {
    char** slot;
    ~ListGuard() {}
};
}

extern "C" void sub_140995be0(Struct_140995be0_slot* slot /* src: GUESS (medium) list head slot */) {
    ListGuard g{(char**)slot};
    Struct_140995be0_head_2* head = (Struct_140995be0_head_2*)slot->leftover;  // src: GUESS (medium) list head / current node
    if (head) {
        Struct_140995be0_entry* entry = (Struct_140995be0_entry*)*(char**)head;  // src: GUESS (medium) node->next, first entry
        if ((char*)entry != (char*)head) {
            char* nextEntry;  // src: GUESS (medium) saved next before freeing
            do {
                nextEntry = entry->nextEntry;
                Struct_140995be0_object* object = (Struct_140995be0_object*)entry->heldRef;  // src: GUESS (medium) refcounted object
                if (object) {
                    NiRefObject* refBlock = (NiRefObject*)&object->refBase;  // src: GUESS (low) embedded refcount block
                    // atomic release; free the payload when the count drops to zero
                    long prevRefCount = _InterlockedExchangeAdd((volatile long*)&refBlock->_refCount, -1);  // src: GUESS (medium) atomic release
                    if (((prevRefCount - 1) & 0x3ff) == 0)
                        refBlock->DeleteThis();
                }
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium) global heap
                heap->Deallocate((unsigned long long)entry);
                entry = (Struct_140995be0_entry*)nextEntry;
                head = (Struct_140995be0_head_2*)slot->leftover;
            } while (nextEntry != (char*)slot->leftover);
        }
        head->prev = (char*)head;
        *(char**)slot->leftover = (char*)slot->leftover;
        Struct_140995be0_head* leftover = slot->leftover;  // src: GUESS (medium) head still allocated
        if (leftover) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium) global heap
            heap->Deallocate((unsigned long long)leftover);
            slot->leftover = nullptr;
        }
    }
}
