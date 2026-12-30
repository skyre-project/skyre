// name: ScatterTable::Clear  // src: GUESS (confidence: medium) (clears a 0x18-entry table at self+0x20, releases refcounted blocks, frees via MemoryManager; called )
// sub_1409cae60: clear the table at a1+0x20 (count at a1+4, 0x18-byte entries): for each live entry run its
// teardown, drop the refcounted block at entry+8 (destroy + free when the count reaches zero), then free
// the table through the MemoryManager and reset the header.
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409cae60_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cae60_block {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x20];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char records[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409cae60_block) == 0x30, "Struct_1409cae60_block layout");
}

namespace {
// Struct_1409cae60_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409cae60_entry {
    unsigned char _pad_0[0x8];
    char* item;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cae60_entry) == 0x18, "Struct_1409cae60_entry layout");
}

namespace {
// Struct_1409cae60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409cae60_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int goodIndex;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cae60_self) == 0x28, "Struct_1409cae60_self layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void EmptyFunction_cb900(void* entry /* src: GUESS (low) */, void* sub /* src: GUESS (low) */);  // 1409cb900
extern "C" void operator_delete_sized(void* p /* src: GUESS (low) */, unsigned long long size /* src: GUESS (low) */);  // 1415a743c
extern "C" void ClearEntriesAndFree(void* p /* src: GUESS (low) */);  // 1401c6630
extern "C" void ReleaseAllEntries(void* p /* src: GUESS (low) */);  // 1409cad00

extern "C" void sub_1409cae60(Struct_1409cae60_self* self /* src: GUESS (medium) */) {
    Struct_1409cae60_entry* entry = (Struct_1409cae60_entry*)self->entries;  // src: GUESS (medium) table base
    if (entry) {
        int remaining = self->capacity;  // src: GUESS (medium) entry count
        if (remaining) {
            try {
                do {
                    --remaining;
                    if (entry->next) {
                        EmptyFunction_cb900(entry, &entry->item);
                        entry->next = 0;
                        Struct_1409cae60_block* block = (Struct_1409cae60_block*)entry->item;  // src: GUESS (medium) refcounted block
                        if (block) {
                            // last reference: destroy and free the block
                            if (_InterlockedExchangeAdd((volatile long*)block, -1) == 1) {
                                ClearEntriesAndFree(&block->records);
                                ReleaseAllEntries(&block->entries);
                                operator_delete_sized(block, 0x58);
                            }
                        }
                    }
                    ++entry;
                } while (remaining);
            } catch (...) { throw; }
            entry = (Struct_1409cae60_entry*)self->entries;
        }
        // one-time MemoryManager init guard
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        *(unsigned long long*)&self->capacity = 0;
        self->entries = 0;
        self->goodIndex = 0;
    } else {
        *(unsigned long long*)&self->capacity = 0;
        self->goodIndex = 0;
    }
}
