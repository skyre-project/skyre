// name: BGSStoryManagerQuestNode::ClearEntryArray  // src: GUESS (confidence: medium) (releases live 0x18-byte entries, frees the array via MemoryManager::Deallocate, and is called from t)
// sub_140539630: clears per-entry slots of the array at self+0x20 (releasing live ones via sub_1405399f0), then resets the array via the MM allocator (sub_140cde810/sub_140cde6a0).
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140539630_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140539630_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140539630_entry_2) == 0x10, "Struct_140539630_entry_2 layout");
}

namespace {
// Struct_140539630_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140539630_entry {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140539630_entry) == 0x18, "Struct_140539630_entry layout");
}

namespace {
// Struct_140539630_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140539630_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int freeIndex;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140539630_self) == 0x28, "Struct_140539630_self layout");
}
extern "C" void EmptyFunction_399f0(void*, void*);  // 1405399f0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_140539630(Struct_140539630_self* self) {
    try {
        s64 zero = 0;  // src: GUESS (medium) null value written back to cleared fields
        Struct_140539630_entry* entry = (Struct_140539630_entry*)self->entries;  // src: GUESS (medium) first element of the array
        if (entry) {
            int remaining = self->capacity;  // src: GUESS (medium) element count
            if (remaining) {
                do {
                    --remaining;
                    if (entry->next != zero) {
                        EmptyFunction_399f0(entry, ((Struct_140539630_entry_2*)entry)->unk08);
                        entry->next = zero;
                    }
                    ++entry;
                } while (remaining);
                entry = (Struct_140539630_entry*)self->entries;
            }
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(entry, false);
            *(long long*)&self->capacity = zero;
            *(long long*)&self->entries = zero;
            self->freeIndex = 0;
        } else {
            *(long long*)&self->capacity = zero;
            self->freeIndex = 0;
        }
    } catch (...) {
        throw;
    }
}
