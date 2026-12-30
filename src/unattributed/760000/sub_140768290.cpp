// name: BSTScatterTable::ClearAndFreeEntries  // src: GUESS (confidence: low) (loops 0x18-byte entries releasing +0x10 slot, frees array via MemoryManager::Deallocate, resets coun)
// sub_140768290: clear an array of 0x18-byte entries (release slot at +0x10 via callback), free the array via mm, reset header fields.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140768290_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140768290_entries_2 {
    unsigned char _pad_0[0x4];
    unsigned char mappedItem[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140768290_entries_2) == 0x8, "Struct_140768290_entries_2 layout");
}

namespace {
// Struct_140768290_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140768290_entries {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140768290_entries) == 0x18, "Struct_140768290_entries layout");
}

namespace {
// Struct_140768290_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140768290_self {
    unsigned char _pad_0[0x4];
    unsigned char capacityAndFree[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140768290_self) == 0x8, "Struct_140768290_self layout");
}
extern "C" void EmptyFunction_6b140(void*, void*);  // 14076b140
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);  // 140cde6a0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" __int64 sub_140768290(clib::BSTScatterTableBody* self) {
    Struct_140768290_entries* entries = (Struct_140768290_entries*)self->entries;  // src: GUESS (medium) array base from header +0x20
    __int64 result;  // src: GUESS (medium) return value of the free call
    if (entries) {
        unsigned remaining = self->capacity;  // src: GUESS (high) entry count
        if (remaining) {
            do {
                --remaining;
                if (entries->next) {
                    // release the per-entry resource before the slot is reused
                    EmptyFunction_6b140(entries, ((Struct_140768290_entries_2*)entries)->mappedItem);
                    entries->next = 0;
                }
                ++entries;
            } while (remaining);
            entries = (Struct_140768290_entries*)self->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // free the entry array through the memory manager
        result = ((__int64 (*)(char*, void*, bool))MemoryManager_Deallocate_de6a0)((char*)&MemoryManager_Instance_cbuffer, entries, 0);
        *(unsigned long long*)((Struct_140768290_self*)self)->capacityAndFree = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        *(unsigned long long*)((Struct_140768290_self*)self)->capacityAndFree = 0;
        self->good = 0;
    }
    return result;
}
