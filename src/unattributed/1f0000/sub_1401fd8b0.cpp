// name: ClearEntryArray  // src: GUESS (confidence: medium) (releases 0x18-byte entries with owners at +0x10, frees the array at +0x20 via MemoryManager, zeroes )
// Clears the entry array at a1+0x20 (per-entry release), resets the once-guarded table, zeroes count/ptr fields.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401fd8b0_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401fd8b0_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1401fd8b0_entries_2) == 0x10, "Struct_1401fd8b0_entries_2 layout");
}

namespace {
// Struct_1401fd8b0_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401fd8b0_entries {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401fd8b0_entries) == 0x18, "Struct_1401fd8b0_entries layout");
}

namespace {
// Struct_1401fd8b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401fd8b0_self {
    unsigned char _pad_0[0x4];
    int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    int good;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1401fd8b0_self) == 0x28, "Struct_1401fd8b0_self layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void EmptyFunction_fdc40();  // 1401fdc40
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);  // 140cde6a0

extern "C" long long sub_1401fd8b0(Struct_1401fd8b0_self* self /* src: GUESS (medium) */) {
    Struct_1401fd8b0_entries* entries = (Struct_1401fd8b0_entries*)self->entries;  // src: GUESS (medium)
    long long result;  // src: GUESS (low)
    if (entries) {
        int count = self->count;  // src: GUESS (medium)
        if (count) {
            do {
                --count;
                // Entries with a non-null owner at +0x10 are released before the array is freed.
                if (entries->next) {
                    ((void (*)(char*, char*))EmptyFunction_fdc40)((char*)entries, (char*)((Struct_1401fd8b0_entries_2*)entries)->mappedItem);
                    entries->next = 0;
                }
                ++entries;
            } while (count);
            entries = (Struct_1401fd8b0_entries*)self->entries;
        }
        // State 2 means the once-guarded table is already initialised.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        result = ((long long (*)(char*, void*, bool))MemoryManager_Deallocate_de6a0)((char*)&MemoryManager_Instance_cbuffer, entries, false);
        *(long long*)&self->count = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        *(long long*)&self->count = 0;
        self->good = 0;
    }
    return result;
}
