// name: EntryArray::Destroy  // src: GUESS (confidence: low) (releases each entry's payload, frees the 0x18-byte array via MemoryManager::Deallocate, zeroes count)
// Tears down the 0x18-byte entry array at this+0x20 (count at +4), then frees it via the global MM and zeroes the header.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141564330_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141564330_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char entryValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141564330_entry_2) == 0x10, "Struct_141564330_entry_2 layout");
}

namespace {
// Struct_141564330_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141564330_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141564330_entry) == 0x18, "Struct_141564330_entry layout");
}

namespace {
// Struct_141564330_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141564330_self {
    unsigned char _pad_0[0x4];
    int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_141564330_self) == 0x28, "Struct_141564330_self layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// MemoryManager::Deallocate
extern "C" void EmptyFunction_643f0();  // 1415643f0

extern "C" void sub_141564330(Struct_141564330_self* self) {
    char* entries = (char*)self->entries;  // src: GUESS (medium) array base read from +0x20
    if (entries) {
        int count = self->count;  // src: GUESS (medium) entry count at +4
        if (count) {
            Struct_141564330_entry* entry = (Struct_141564330_entry*)entries;  // src: GUESS (medium) walking pointer over 0x18-byte entries
            do {
                --count;
                if (entry->next) {
                    // Release the per-entry payload before the array itself is freed.
                    ((void (*)(void*, void*))EmptyFunction_643f0)(entry, ((Struct_141564330_entry_2*)entry)->entryValue);
                    entry->next = 0;
                }
                ++entry;
            } while (count);
            entries = (char*)self->entries;
        }
        // One-time init guard for the global memory manager.
        if (MemoryManager_Instance_uiinitFence != 2)
            try {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            } catch (...) { throw; }
        try {
            MemoryManager_Instance_cbuffer.Deallocate(entries, false);
        } catch (...) { throw; }
        *(long long*)&self->count = 0;
        self->entries = 0;
        self->unk0C = 0;
    } else {
        *(long long*)&self->count = 0;
        self->unk0C = 0;
    }
}
