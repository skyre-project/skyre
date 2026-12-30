// name: BSTScatterTableBase<unsigned int,BSFixedString>::KillTable  // src: GUESS (confidence: medium) (callback per entry, only the value string is released, optionally frees; character ID to name map)
// sub_14062ae20: iterate 0x18-byte entries at a1->+0x20 (callback + cleanup), optionally free under lock, reset counts.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14062ae20_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14062ae20_entry {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
};
static_assert(sizeof(Struct_14062ae20_entry) == 0x18, "Struct_14062ae20_entry layout");
}

// Opaque_14062ae20_entries: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14062ae20_entries;

namespace {
// Struct_14062ae20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14062ae20_self {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
    int freeCount;                          // 08  src: GUESS (medium)
    int freeIndex;                          // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14062ae20_self) == 0x28, "Struct_14062ae20_self layout");
}

extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_14062ae20(Struct_14062ae20_self* self /* src: GUESS (low) */, void (*callback)(void*, void*) /* src: GUESS (medium) */, bool freeEntries /* src: GUESS (medium) */) {
    char* entries = (char*)self->entries;  // src: GUESS (medium) entry array base
    if (entries) {
        int count = self->capacity;  // src: GUESS (medium) entry count
        if (count) {
            // each entry: 0x18 bytes, payload pointer at +8; run callback then clear and release it
            Struct_14062ae20_entry* entry = (Struct_14062ae20_entry*)(entries + 8);  // src: GUESS (medium) first entry payload
            do {
                --count;
                if (entry->next) {
                    callback(entries, entry);
                    entry->next = 0;
                    reinterpret_cast<void (*)(void*)>(&BSFixedString_Release)(entry);
                }
                entries += 0x18;
                ++entry;
            } while (count);
            count = self->capacity;
        }
        if (freeEntries) {
            Opaque_14062ae20_entries* oldEntries = (Opaque_14062ae20_entries*)self->entries;  // src: GUESS (medium) array to release
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
            self->capacity = 0;
            count = 0;
            self->entries = 0;
        }
        self->freeCount = count;
        self->freeIndex = count;
    } else {
        *(long long*)&self->capacity = 0;
        self->freeIndex = 0;
    }
}
