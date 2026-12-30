// name: ArrayRecords::Destroy  // src: GUESS (confidence: medium) (frees 0x10-stride entry block via MemoryManager)
// sub_140240130 -- destroy a 0x10-stride array of {_, ptr@+8} records (count at +4): run sub_140241190 on each live entry, then free the
// block through the memory manager and reset the header fields.
#include "types/MemoryManager.h"
#include "mem_tag_rwlock_extra_list.h"
#include "global_names.h"  // global names

namespace {
// Struct_140240130_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140240130_entries {
    unsigned char _pad_0[0x2];
    unsigned char mappedItem[0x6];           // 02  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long next;                    // 08  src: GUESS (medium)
    unsigned char nextEntry[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140240130_entries) == 0x18, "Struct_140240130_entries layout");
}

namespace {
// Struct_140240130_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140240130_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int good;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140240130_self) == 0x28, "Struct_140240130_self layout");
}
struct MemoryManager;
extern "C" void EmptyFunction_41190(void*, void*);  // 140241190
extern "C" void sub_140240130(Struct_140240130_self* self) {
    Struct_140240130_entries* entries = (Struct_140240130_entries*)self->entries;  // src: GUESS (medium)
    if (entries == 0) {
        *(long long*)&self->capacity = 0;
        self->good = 0;
    } else {
        int remaining = self->capacity;  // src: GUESS (medium)
        if (remaining != 0) {
            do {
                remaining = remaining - 1;
                // release only entries that still hold a payload pointer
                if (entries->next != 0) {
                    EmptyFunction_41190(entries, &entries->mappedItem);
                    entries->next = 0;
                }
                entries = (Struct_140240130_entries*)&entries->nextEntry;
            } while (remaining != 0);
            entries = (Struct_140240130_entries*)self->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entries, 0);
        *(long long*)&self->capacity = 0;
        self->entries = 0;
        self->good = 0;
    }
}
